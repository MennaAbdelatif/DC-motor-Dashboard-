#define F_CPU 8000000UL
#include"LIB/types.h"
#include"LIB/UTIL.h"
#include"DIO_Interface.h"
#include"DIO_Private.h"
#include"LCD_CONFIG.h"

#include"LCD_INTERFACE.h"
#include<avr/delay.h>
void HLCD_vidInit(void)
{
	DIO_vidSetPortDir(LCD_DATA_PORT,DIO_PORT_OUTPUT);

	DIO_vidSetPinDir(DIO_PORTC,DIO_PIN6,DIO_OUTPUT);

	DIO_vidSetPinDir(DIO_PORTC,DIO_PIN7,DIO_OUTPUT);
	_delay_ms(100);
	HLCD_vidSendCMD(LCD_FUNCSET_8BIT);
	_delay_ms(2);
	HLCD_vidSendCMD(LCD_DISPON_CURSOFF);
	_delay_ms(2);
	HLCD_vidSendCMD(LCD_CLR);
	_delay_ms(2);
	HLCD_vidSendCMD(LCD_ENTERYMODE);
}
void HLCD_vidSendCMD(u8 copy_u8Cmd)
{  	//RS LOW
	DIO_vidSetPinVal(LCD_CONTROL_PORT,DIO_PIN6,DIO_LOW);
	//COMMAND

	DIO_vidSetPortVal(LCD_DATA_PORT,copy_u8Cmd);
	//ENABLE
	DIO_vidSetPinVal(LCD_CONTROL_PORT,DIO_PIN7,DIO_HIGH);
	_delay_ms(1);
	DIO_vidSetPinVal(LCD_CONTROL_PORT,DIO_PIN7,DIO_LOW);
}
void HLCD_vidSendChar(u8 copy_u8Char)
{
	//RS HIGH
		DIO_vidSetPinVal(LCD_CONTROL_PORT,DIO_PIN6,DIO_HIGH);
		//CHAR
		DIO_vidSetPortVal(LCD_DATA_PORT,copy_u8Char);
		//ENABLE
		DIO_vidSetPinVal(LCD_CONTROL_PORT,DIO_PIN7,DIO_HIGH);
		_delay_ms(1);
		DIO_vidSetPinVal(LCD_CONTROL_PORT,DIO_PIN7,DIO_LOW);
}
void HLCD_vidWriteStr(u8 *copy_Pu8str )
{
	u8 i=0;
	while( copy_Pu8str[i]!=0)
	{
		HLCD_vidSendChar(copy_Pu8str[i]);
		i++;
	}

}
void HLCD_vidGoToXY(u8 x, u8 y)
{

}
