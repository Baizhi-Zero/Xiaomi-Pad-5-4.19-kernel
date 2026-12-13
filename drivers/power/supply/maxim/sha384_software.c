#include "ucl_sha3.h"
#include <linux/string.h>
#include <linux/slab.h>
#define SHA3_256_HMAC
#include "sha384_software.h"

int sha3_256_hmac(unsigned char *key, int key_len, unsigned char *message, int msg_len, unsigned char *mac)
{
	int i;
	unsigned char thash[256];
	unsigned char tmac[256];
	unsigned char *cat_input_thash;
	unsigned char *cat_input_final;

	int blocksize = 136;
	int hashsize = 32;
	unsigned char opad[136];
	unsigned char ipad[136];

	if (key_len > blocksize)
		return 0;

	if (msg_len > 512)
		return 0;

	cat_input_thash = kmalloc(1024, GFP_KERNEL);
	cat_input_final = kmalloc(1024, GFP_KERNEL);
	if (!cat_input_thash || !cat_input_final) {
		kfree(cat_input_thash);
		kfree(cat_input_final);
		return 0;
	}

	memset(opad, 0x5C, blocksize);
	memset(ipad, 0x36, blocksize);

	for (i = 0; i < key_len; i++) {
		ipad[i] ^= key[i];
		opad[i] ^= key[i];
	}

	memcpy(cat_input_thash, ipad, blocksize);
	memcpy(&cat_input_thash[blocksize], message, msg_len);

	ucl_sha3_256(thash, cat_input_thash, blocksize + msg_len);

	memcpy(cat_input_final, opad, blocksize);
	memcpy(&cat_input_final[blocksize], thash, hashsize);

	ucl_sha3_256(tmac, cat_input_final, blocksize + hashsize);

	memcpy(mac, tmac, hashsize);

	kfree(cat_input_thash);
	kfree(cat_input_final);
	return 1;
}
