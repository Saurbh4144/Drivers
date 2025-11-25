#include "rtc_driver.h"
#include "I2c.h"


#define RTC_ADDR_WRITE   0xD0
#define RTC_ADDR_READ    0xD1


static uint8_t dec_to_bcd(uint8_t x)
{
    return ((x / 10) << 4) | (x % 10);
}

static uint8_t bcd_to_dec(uint8_t x)
{
    return ((x >> 4) * 10) + (x & 0x0F);
}


void RTC_WriteTime(uint8_t hh, uint8_t mm, uint8_t ss)
{
    I2C_start();
    I2C_write(RTC_ADDR_WRITE);
    I2C_write(0x00);   

    I2C_write(dec_to_bcd(ss));
    I2C_write(dec_to_bcd(mm));
    I2C_write(dec_to_bcd(hh));

    I2C_stop();
}


void RTC_ReadTime(uint8_t *hh, uint8_t *mm, uint8_t *ss)
{
    I2C_start();
    I2C_write(RTC_ADDR_WRITE);
    I2C_write(0x00);  

    I2C_start();
    I2C_write(RTC_ADDR_READ);

    *ss = bcd_to_dec(I2C_read(true));
    *mm = bcd_to_dec(I2C_read(true));
    *hh = bcd_to_dec(I2C_read(false));

    I2C_stop();
}
