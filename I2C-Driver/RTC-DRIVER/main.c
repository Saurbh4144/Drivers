#include <stdio.h>
#include "NUC100Series.h"
#include "I2c.h"
#include "rtc_driver.h"

int main(void)
{
  
    I2C_init();             // Initialize portable I2C
    RTC_WriteTime(12, 30, 0);

    uint8_t hh, mm, ss;

    while (1)
    {
        RTC_ReadTime(&hh, &mm, &ss);

        printf("Time: %02d:%02d:%02d\n", hh, mm, ss);
        CLK_SysTickDelay(500000);
    }
}
