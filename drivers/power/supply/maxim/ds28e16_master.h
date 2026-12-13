#ifndef __DS28E16_MASTER_H__
#define __DS28E16_MASTER_H__

extern unsigned char last_result_byte;

unsigned char crc_low_first(unsigned char *ptr, unsigned char len);
short Read_RomID(unsigned char *RomID);

unsigned short docrc16(unsigned short data);
int DS28E16_standard_cmd_flow(unsigned char *write_buf, int delay_ms, unsigned char *read_buf, int *read_len, int write_len);

int DS28E16_cmd_readStatus(unsigned char *data);
int DS28E16_cmd_readMemory(int pg, unsigned char *data);
int DS28E16_cmd_writeMemory(int pg, unsigned char *data);
int DS28E16_cmd_decrementCounter(void);
int DS28E16_cmd_setPageProtection(int pg, unsigned char prot);
int DS28E16_cmd_device_disable(int op, unsigned char *password);
int DS28E16_cmd_computeReadPageAuthentication(int anon, int pg, unsigned char *challenge, unsigned char *hmac);
int DS28E16_cmd_computeS_Secret(int anon, int bdconst, int pg, unsigned char *partial);

int AuthenticateDS28E16(int anon, int bdconst, int S_Secret_PageNum, int PageNum, unsigned char *Challenge, unsigned char *Secret_Seeds, unsigned char *S_Secret);

static int ds28el16_Read_RomID_retry(unsigned char *RomID);
static int ds28el16_get_page_status_retry(unsigned char *data);
static int DS28E16_cmd_computeS_Secret_retry(int anon, int bdconst,
					int pg, unsigned char *session_seed);
static int DS28E16_cmd_computeReadPageAuthentication_retry(int anon, int pg,
					unsigned char *challenge, unsigned char *hmac);
static int ds28el16_get_page_data_retry(int page, unsigned char *data);
#endif
