#include"I2c.h"
#include "NUC100Series.h"


void I2C_HAL_SDA_HIGH(void)
{
    GPIO_SetMode(PC, BIT0, GPIO_MODE_INPUT);   
}

void I2C_HAL_SDA_LOW(void)
{
    GPIO_SetMode(PC, BIT0, GPIO_MODE_OUTPUT);
    PC0 = 0;                                   
}

void I2C_HAL_SCL_HIGH(void)
{
    GPIO_SetMode(PC, BIT1, GPIO_MODE_INPUT);  
}

void I2C_HAL_SCL_LOW(void)
{
    GPIO_SetMode(PC, BIT1, GPIO_MODE_OUTPUT);
    PC1 = 0;                                    
}

uint8_t I2C_HAL_SDA_READ(void)
{
    return (PC0 ? 1 : 0);                       
}

void I2C_HAL_delay_usec(uint32_t us)
{
    CLK_SysTickDelay(us);                       
}
