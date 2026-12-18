/*******************************************************************************
* File Name: A_OUT.h  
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

#if !defined(CY_PINS_A_OUT_ALIASES_H) /* Pins A_OUT_ALIASES_H */
#define CY_PINS_A_OUT_ALIASES_H

#include "cytypes.h"
#include "cyfitter.h"
#include "cypins.h"


/***************************************
*              Constants        
***************************************/
#define A_OUT_0			(A_OUT__0__PC)
#define A_OUT_0_PS		(A_OUT__0__PS)
#define A_OUT_0_PC		(A_OUT__0__PC)
#define A_OUT_0_DR		(A_OUT__0__DR)
#define A_OUT_0_SHIFT	(A_OUT__0__SHIFT)
#define A_OUT_0_INTR	((uint16)((uint16)0x0003u << (A_OUT__0__SHIFT*2u)))

#define A_OUT_1			(A_OUT__1__PC)
#define A_OUT_1_PS		(A_OUT__1__PS)
#define A_OUT_1_PC		(A_OUT__1__PC)
#define A_OUT_1_DR		(A_OUT__1__DR)
#define A_OUT_1_SHIFT	(A_OUT__1__SHIFT)
#define A_OUT_1_INTR	((uint16)((uint16)0x0003u << (A_OUT__1__SHIFT*2u)))

#define A_OUT_2			(A_OUT__2__PC)
#define A_OUT_2_PS		(A_OUT__2__PS)
#define A_OUT_2_PC		(A_OUT__2__PC)
#define A_OUT_2_DR		(A_OUT__2__DR)
#define A_OUT_2_SHIFT	(A_OUT__2__SHIFT)
#define A_OUT_2_INTR	((uint16)((uint16)0x0003u << (A_OUT__2__SHIFT*2u)))

#define A_OUT_3			(A_OUT__3__PC)
#define A_OUT_3_PS		(A_OUT__3__PS)
#define A_OUT_3_PC		(A_OUT__3__PC)
#define A_OUT_3_DR		(A_OUT__3__DR)
#define A_OUT_3_SHIFT	(A_OUT__3__SHIFT)
#define A_OUT_3_INTR	((uint16)((uint16)0x0003u << (A_OUT__3__SHIFT*2u)))

#define A_OUT_INTR_ALL	 ((uint16)(A_OUT_0_INTR| A_OUT_1_INTR| A_OUT_2_INTR| A_OUT_3_INTR))


#endif /* End Pins A_OUT_ALIASES_H */


/* [] END OF FILE */
