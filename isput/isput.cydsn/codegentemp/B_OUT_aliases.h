/*******************************************************************************
* File Name: B_OUT.h  
* Version 2.20
*
* Description:
*  This file contains the Alias definitions for Per-Pin APIs in cypins.h. 
*  Information on using these APIs can be found in the System Reference Guide.
*
* Note:
*
********************************************************************************
* Copyright 2008-2015, Cypress Semiconductor Corporation.  All rights reserved.
* You may use this file only in accordance with the license, terms, conditions, 
* disclaimers, and limitations in the end user license agreement accompanying 
* the software package with which this file was provided.
*******************************************************************************/

#if !defined(CY_PINS_B_OUT_ALIASES_H) /* Pins B_OUT_ALIASES_H */
#define CY_PINS_B_OUT_ALIASES_H

#include "cytypes.h"
#include "cyfitter.h"
#include "cypins.h"


/***************************************
*              Constants        
***************************************/
#define B_OUT_0			(B_OUT__0__PC)
#define B_OUT_0_PS		(B_OUT__0__PS)
#define B_OUT_0_PC		(B_OUT__0__PC)
#define B_OUT_0_DR		(B_OUT__0__DR)
#define B_OUT_0_SHIFT	(B_OUT__0__SHIFT)
#define B_OUT_0_INTR	((uint16)((uint16)0x0003u << (B_OUT__0__SHIFT*2u)))

#define B_OUT_1			(B_OUT__1__PC)
#define B_OUT_1_PS		(B_OUT__1__PS)
#define B_OUT_1_PC		(B_OUT__1__PC)
#define B_OUT_1_DR		(B_OUT__1__DR)
#define B_OUT_1_SHIFT	(B_OUT__1__SHIFT)
#define B_OUT_1_INTR	((uint16)((uint16)0x0003u << (B_OUT__1__SHIFT*2u)))

#define B_OUT_2			(B_OUT__2__PC)
#define B_OUT_2_PS		(B_OUT__2__PS)
#define B_OUT_2_PC		(B_OUT__2__PC)
#define B_OUT_2_DR		(B_OUT__2__DR)
#define B_OUT_2_SHIFT	(B_OUT__2__SHIFT)
#define B_OUT_2_INTR	((uint16)((uint16)0x0003u << (B_OUT__2__SHIFT*2u)))

#define B_OUT_3			(B_OUT__3__PC)
#define B_OUT_3_PS		(B_OUT__3__PS)
#define B_OUT_3_PC		(B_OUT__3__PC)
#define B_OUT_3_DR		(B_OUT__3__DR)
#define B_OUT_3_SHIFT	(B_OUT__3__SHIFT)
#define B_OUT_3_INTR	((uint16)((uint16)0x0003u << (B_OUT__3__SHIFT*2u)))

#define B_OUT_INTR_ALL	 ((uint16)(B_OUT_0_INTR| B_OUT_1_INTR| B_OUT_2_INTR| B_OUT_3_INTR))


#endif /* End Pins B_OUT_ALIASES_H */


/* [] END OF FILE */
