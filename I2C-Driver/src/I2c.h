#ifndef I2C_PORTABLE_H
#define I2C_PORTABLE_H

#include <stdint.h>
#include <stdbool.h>

void I2C_HAL_SDA_HIGH(void);

void I2C_HAL_SDA_LOW(void);

void I2C_HAL_SCL_HIGH(void);

void I2C_HAL_SCL_LOW(void);

uint8_t I2C_HAL_SDA_READ(void);

void I2C_HAL_delay_usec(uint32_t us);




void I2C_init(void);
void I2C_start(void);
void I2C_stop(void);
void I2C_Ack(void);
void I2C_Nack(void);
bool I2C_wAck(void);
bool I2C_write(uint8_t data);
uint8_t I2C_read(bool ack);

#endif
