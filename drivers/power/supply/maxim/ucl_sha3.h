#ifndef _UCL_SHA3_H
#define _UCL_SHA3_H

#ifdef __cplusplus
extern "C" {
#endif

#define UCL_SHA3_224_HASHSIZE  28
#define UCL_SHA3_256_HASHSIZE  32
#define UCL_SHA3_384_HASHSIZE  48
#define UCL_SHA3_512_HASHSIZE  64
#define UCL_SHA3_MAX_PERMSIZE 25
#define UCL_SHA3_MAXQRATE_QWORDS 24

#define UCL_SHA3 2
#define UCL_SHA3_224 9
#define UCL_SHA3_256 10
#define UCL_SHA3_384 11
#define UCL_SHA3_512 12

typedef struct sha3_ctx {

	unsigned long long hash[UCL_SHA3_MAX_PERMSIZE];

	unsigned long long message[UCL_SHA3_MAXQRATE_QWORDS];

	unsigned int rest;

	unsigned int block_size;
} sha3_ctx;

#define SHA3_SPONGE_WORDS (((1600)/8 )/sizeof(unsigned long long))

typedef struct sha3_context_ {
	unsigned long long saved;
	union {
		unsigned long long s[SHA3_SPONGE_WORDS];
		unsigned char sb[SHA3_SPONGE_WORDS * 8];
	};
	int byteIndex;

	int wordIndex;

	int capacityWords;

} ucl_sha3_ctx_t;

int ucl_sha3_224_init(ucl_sha3_ctx_t *ctx);

int ucl_sha3_256_init(ucl_sha3_ctx_t *ctx);

int ucl_sha3_384_init(ucl_sha3_ctx_t *ctx);

int ucl_sha3_512_init(ucl_sha3_ctx_t *ctx);

int ucl_sha3_core(ucl_sha3_ctx_t *ctx, const unsigned char *bufIn, unsigned int len);

int ucl_sha3_finish(unsigned char *digest, ucl_sha3_ctx_t *ctx);

int ucl_sha3_224(unsigned char *digest, unsigned char *msg, unsigned int msgLen);

int ucl_sha3_256(unsigned char *digest, unsigned char *msg, unsigned int msgLen);

int ucl_sha3_384(unsigned char *digest, unsigned char *msg, unsigned int msgLen);

int ucl_sha3_512(unsigned char *digest, unsigned char *msg, unsigned int msgLen);
int ucl_shake128_init(ucl_sha3_ctx_t *ctx);
int ucl_shake256_init(ucl_sha3_ctx_t *ctx);
int ucl_shake_finish(unsigned char *hash, ucl_sha3_ctx_t *ctx);
int ucl_shake128(unsigned char *digest, unsigned char *msg, unsigned int msgLen);
int ucl_shake256(unsigned char *digest, unsigned char *msg, unsigned int msgLen);
#ifdef __cplusplus
}
#endif

#endif
