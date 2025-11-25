#include "I2c.h"
#include <Arduino.h>

/*
    Pin Mapping
    -----------
    SDA → D2
    SCL → D3
  
*/

#define SDA_PIN   2
#define SCL_PIN   3

void I2C_HAL_SDA_HIGH(void)
{
    pinMode(SDA_PIN, INPUT_PULLUP);     
}

void I2C_HAL_SDA_LOW(void)
{
    pinMode(SDA_PIN, OUTPUT);
    digitalWrite(SDA_PIN, LOW);        
}

void I2C_HAL_SCL_HIGH(void)
{
    pinMode(SCL_PIN, INPUT_PULLUP);      
}

void I2C_HAL_SCL_LOW(void)
{
    pinMode(SCL_PIN, OUTPUT);
    digitalWrite(SCL_PIN, LOW);         
}

uint8_t I2C_HAL_SDA_READ(void)
{
    return digitalRead(SDA_PIN);      
}

void I2C_HAL_delay_usec(uint32_t us)
{
    delayMicroseconds(us);              
}
