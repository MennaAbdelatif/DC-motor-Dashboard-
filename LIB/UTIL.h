#ifndef UTIL_H_
#define UTIL_H_

#define GET_BIT(reg,n)           (((reg)>>(n))&1)
#define SET_BIT(reg,n)           (reg|=(1<<n))
#define CLR_BIT(reg,n)           (reg&=~(1<<n))
#define TOGGLE_BIT(reg,n)        (reg^=(1<<n))

#define GET_REG(reg)             (reg)
#define SET_REG(reg)             (reg)=0XFF)
#define CLR_REG(reg)             (reg)=0X00)
#define TOGGLE_REG(reg)          ((reg)^=0xFF)
#define ASSIGN_REG(reg,value)    ((reg)=(value))
#endif /* UTIL_H_ */
