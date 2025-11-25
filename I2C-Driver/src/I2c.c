#include "I2c.h"

static inline void I2C_delay(void)
{
    I2C_HAL_delay_usec(5);   
}

void I2C_init(void)
{
    I2C_HAL_SDA_HIGH();
    I2C_HAL_SCL_HIGH();
    I2C_delay();
}

void I2C_start(void)
{
    I2C_HAL_SDA_HIGH();
    I2C_HAL_SCL_HIGH();
    I2C_delay();

    I2C_HAL_SDA_LOW();
    I2C_delay();

    I2C_HAL_SCL_LOW();
    I2C_delay();
}

void I2C_stop(void)
{
    I2C_HAL_SDA_LOW();
    I2C_delay();

    I2C_HAL_SCL_HIGH();
    I2C_delay();

    I2C_HAL_SDA_HIGH();
    I2C_delay();
}

void I2C_Ack(void)
{
    I2C_HAL_SDA_LOW();
    I2C_delay();

    I2C_HAL_SCL_HIGH();
    I2C_delay();

    I2C_HAL_SCL_LOW();
    I2C_HAL_SDA_HIGH();
}

void I2C_Nack(void)
{
    I2C_HAL_SDA_HIGH();
    I2C_delay();

    I2C_HAL_SCL_HIGH();
    I2C_delay();

    I2C_HAL_SCL_LOW();
}

bool I2C_wAck(void)
{
    bool ack;

    I2C_HAL_SDA_HIGH();   
    I2C_delay();

    I2C_HAL_SCL_HIGH();
    I2C_delay();

    ack = (I2C_HAL_SDA_READ() == 0);

    I2C_HAL_SCL_LOW();
    I2C_delay();

    return ack;
}

bool I2C_write(uint8_t data)
{
    for (uint8_t i = 0; i < 8; i++)
    {
        if (data & 0x80)
            I2C_HAL_SDA_HIGH();
        else
            I2C_HAL_SDA_LOW();

        data <<= 1;
        I2C_delay();

        I2C_HAL_SCL_HIGH();
        I2C_delay();

        I2C_HAL_SCL_LOW();
        I2C_delay();
    }

    return I2C_wAck();
}

uint8_t I2C_read(bool ack)
{
    uint8_t data = 0;

    I2C_HAL_SDA_HIGH();  
    I2C_delay();

    for (uint8_t i = 0; i < 8; i++)
    {
        data <<= 1;

        I2C_HAL_SCL_HIGH();
        I2C_delay();

        if (I2C_HAL_SDA_READ())
            data |= 1;

        I2C_HAL_SCL_LOW();
        I2C_delay();
    }

    if (ack)
        I2C_Ack();
    else
        I2C_Nack();

    return data;
}
