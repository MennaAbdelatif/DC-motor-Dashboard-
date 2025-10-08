/*
 * DIO_Interface.h
 *
 *  Created on: Nov 26, 2023
 *      Author: Menna Abdellatif
 */

#ifndef DIO_INTERFACE_H_
#define DIO_INTERFACE_H_
/**************************************/
/**********Public Function*************/
/**************************************/
void DIO_vidSetPinVal(u8 PortId,u8 PinId,u8 val);
void DIO_vidSetPinDir(u8 PortId,u8 PinId,u8 dir);
void DIO_vidSetPortVal(u8 PortId, u8 val);
void DIO_vidSetPortDir(u8 PortId,u8 dir);
u8 DIO_u8GetPinVal(u8 PortId,u8 PinId);

/**************************************/
/**********Public Macros***************/
/**************************************/
//Ports definitions
#define DIO_PORTA  0
#define DIO_PORTB  1
#define DIO_PORTC  2
#define DIO_PORTD  3
//Pins definitions
#define DIO_PIN0   0
#define DIO_PIN1   1
#define DIO_PIN2   2
#define DIO_PIN3   3
#define DIO_PIN4   4
#define DIO_PIN5   5
#define DIO_PIN6   6
#define DIO_PIN7   7
//Digital values
#define DIO_HIGH   1
#define DIO_LOW    0
#define DIO_OUTPUT 1
#define DIO_PORT_HIGH 0xFF
#define DIO_PORT_OUTPUT 0XFF
#define DIO_INPUT  0

#endif /* DIO_INTERFACE_H_ */
