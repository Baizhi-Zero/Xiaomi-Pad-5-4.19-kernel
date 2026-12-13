#ifndef __DS28E16_SLAVE_H__
#define __DS28E16_SLAVE_H__

extern unsigned char last_result_byte_slave;

unsigned char crc_low_first_slave(unsigned char *ptr, unsigned char len);
short Read_RomID_slave(unsigned char *RomID);

unsigned short docrc16_slave(unsigned short data);
int DS28E16_standard_cmd_flow_slave(unsigned char *write_buf, int delay_ms, unsigned char *read_buf, int *read_len, int write_len);

int DS28E16_cmd_readStatus_slave(unsigned char *data);
int DS28E16_cmd_readMemory_slave(int pg, unsigned char *data);
int DS28E16_cmd_writeMemory_slave(int pg, unsigned char *data);
int DS28E16_cmd_decrementCounter_slave(void);
int DS28E16_cmd_setPageProtection_slave(int pg, unsigned char prot);
int DS28E16_cmd_device_disable_slave(int op, unsigned char *password);
int DS28E16_cmd_computeReadPageAuthentication_slave(int anon, int pg, unsigned char *challenge, unsigned char *hmac);
int DS28E16_cmd_computeS_Secret_slave(int anon, int bdconst, int pg, unsigned char *partial);

int AuthenticateDS28E16_slave(int anon, int bdconst, int S_Secret_PageNum, int PageNum, unsigned char *Challenge, unsigned char *Secret_Seeds, unsigned char *S_Secret);

static int ds28el16_Read_RomID_retry_slave(unsigned char *RomID);
static int ds28el16_get_page_status_retry_slave(unsigned char *data);
static int DS28E16_cmd_computeS_Secret_retry_slave(int anon, int bdconst,
					int pg, unsigned char *session_seed);
static int DS28E16_cmd_computeReadPageAuthentication_retry_slave(int anon, int pg,
					unsigned char *challenge, unsigned char *hmac);
static int ds28el16_get_page_data_retry_slave(int page, unsigned char *data);
#endif
