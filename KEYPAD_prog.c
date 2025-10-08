/*
 * KEYPAD_prog.c
 *
 *  Created on: Dec 2, 2023
 *      Author: Menna Abdellatif
 */
#define F_CPU 8000000UL
#include "LIB/types.h"
#include "avr/delay.h"
#include "DIO_interface.h"
#include "KPAD_Interface.h"
#include "KPAD_Private.h"
#include "KPAD_Config.h"

static const u8 KPD_au8Array[4][4] =
{
		{'C','0','=','+'},
		{'1','2','3','-'},
		{'4','5','6','*'},
		{'7','8','9','/'}
};

u8 KEYPAD_u8GetPressedKey(void)
{
	u8 u8SwVal = NOT_PRESSED ;
	u8 u8Col ;
	u8 u8Row ;
	for(u8Col=COL_BGN ; u8Col<COL_NUM ; u8Col++)
	{
		//clear column pin
		DIO_vidSetPinVal(KEYPAD_PORT , u8Col , DIO_LOW);
		for(u8Row=ROW_BGN ; u8Row<ROW_NUM+ROW_BGN ; u8Row++)
		{
			//Get pin status of the row
			//check if any row has zero , get key pressed
			if( DIO_u8GetPinVal(KEYPAD_PORT , u8Row)== DIO_LOW)
			{

				u8SwVal = KPD_au8Array[u8Row-4][u8Col];
				_delay_ms(10);
				while( DIO_u8GetPinVal(KEYPAD_PORT , u8Row)==DIO_LOW);

			}
		}
		DIO_vidSetPinVal(KEYPAD_PORT , u8Col , DIO_HIGH);
	}
	return u8SwVal ;
}







