/*
 * main.c
 *
 *  Created on: Dec 3, 2023
 *      Author: Menna Abdellatif
 */
#include "LIB/types.h"
#include "DIO_Interface.h"
#include"DIO_Private.h"
#include "LCD_interface.h"
#include "KPAD_Interface.h"
#include<avr/delay.h>
int main()
{
		u8 dir;
		u8 p;
		u8 i=0;
	 DIO_vidSetPinDir(DIO_PORTB , DIO_PIN1 , DIO_OUTPUT);
		DIO_vidSetPinDir(DIO_PORTB , DIO_PIN0 , DIO_OUTPUT);

	 DIO_vidSetPortDir(DIO_PORTA , 0x0F);          //initialize Keypad Port
		DIO_vidSetPortVal(DIO_PORTA , 0xF0);              //Enable pull up
		DIO_vidSetPortDir(DIO_PORTD , DIO_PORT_OUTPUT);   //initialize data Port for LCD
		DIO_vidSetPinDir(DIO_PORTC , DIO_PIN6 , DIO_OUTPUT);  //RS
		DIO_vidSetPinDir(DIO_PORTC , DIO_PIN5 , DIO_OUTPUT);  //RW
		DIO_vidSetPinDir(DIO_PORTC , DIO_PIN7 , DIO_OUTPUT);  //ENABLE
		HLCD_vidInit();

	u8 pass[4];
	HLCD_vidSendCMD(LCD_CLR);

	HLCD_vidWriteStr(" ENTER PASSWORD");
	_delay_ms(1000);
	HLCD_vidSendCMD(LCD_CLR);

	 while(i !=4)
	 {
		 pass[i] = KEYPAD_u8GetPressedKey();
		 if(pass[i] != NOT_PRESSED)
		 		{
		 			HLCD_vidSendChar('*');
		 			 i++;


		 		}
	 }
	 _delay_ms(100);
	HLCD_vidSendCMD(LCD_CLR);
	//HLCD_vidWriteStr(pass);



 if(pass[1]=='3')
	 {
	 HLCD_vidWriteStr(" 1-R 2-L 3-S");
 }
else
HLCD_vidWriteStr(" WRONG  PASSWORD");
_delay_ms(500);

HLCD_vidSendCMD(LCD_CLR);

 	HLCD_vidWriteStr(" ENTER PASSWORD");
 	_delay_ms(500);
 	HLCD_vidSendCMD(LCD_CLR);
i=0;
 	 while(i !=4)
 	 {
 		 pass[i] = KEYPAD_u8GetPressedKey();
		 if(pass[i] != NOT_PRESSED)
		 		{
		 			HLCD_vidSendChar('*');
 		 			 i++;


		 		}
 	 }
 	 _delay_ms(100);
		HLCD_vidSendCMD(LCD_CLR);
	 if(pass[1]=='3')
		 {
	 HLCD_vidWriteStr(" 1-R 2-L 3-S");
	 i=0;
		 while(1)
	 {
		dir = KEYPAD_u8GetPressedKey();
		if(dir =='3')
				{
			 DIO_vidSetPinVal(DIO_PORTB , DIO_PIN1 , DIO_HIGH);
			 DIO_vidSetPinVal(DIO_PORTB , DIO_PIN0 , DIO_LOW);
				}
		else if(dir =='-') 			 					{
				DIO_vidSetPinVal(DIO_PORTB , DIO_PIN0 ,DIO_HIGH);
				 DIO_vidSetPinVal(DIO_PORTB , DIO_PIN1 , DIO_LOW);
 			 					}
 			else if(dir =='2')
		 			 					{
	 				DIO_vidSetPinVal(DIO_PORTB , DIO_PIN0 , DIO_LOW);
 		 				 DIO_vidSetPinVal(DIO_PORTB , DIO_PIN1 , DIO_LOW);
 		 			 					}
 		 }
 		 }

 	return 0;
}
