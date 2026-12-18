/*******************************************************************************
* File Name: CASC_OUT.h  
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

#if !defined(CY_PINS_CASC_OUT_ALIASES_H) /* Pins CASC_OUT_ALIASES_H */
#define CY_PINS_CASC_OUT_ALIASES_H

#include "cytypes.h"
#include "cyfitter.h"
#include "cypins.h"


/***************************************
*              Constants        
***************************************/
#define CASC_OUT_0			(CASC_OUT__0__PC)
#define CASC_OUT_0_PS		(CASC_OUT__0__PS)
#define CASC_OUT_0_PC		(CASC_OUT__0__PC)
#define CASC_OUT_0_DR		(CASC_OUT__0__DR)
#define CASC_OUT_0_SHIFT	(CASC_OUT__0__SHIFT)
#define CASC_OUT_0_INTR	((uint16)((uint16)0x0003u << (CASC_OUT__0__SHIFT*2u)))

#define CASC_OUT_1			(CASC_OUT__1__PC)
#define CASC_OUT_1_PS		(CASC_OUT__1__PS)
#define CASC_OUT_1_PC		(CASC_OUT__1__PC)
#define CASC_OUT_1_DR		(CASC_OUT__1__DR)
#define CASC_OUT_1_SHIFT	(CASC_OUT__1__SHIFT)
#define CASC_OUT_1_INTR	((uint16)((uint16)0x0003u << (CASC_OUT__1__SHIFT*2u)))

#define CASC_OUT_2			(CASC_OUT__2__PC)
#define CASC_OUT_2_PS		(CASC_OUT__2__PS)
#define CASC_OUT_2_PC		(CASC_OUT__2__PC)
#define CASC_OUT_2_DR		(CASC_OUT__2__DR)
#define CASC_OUT_2_SHIFT	(CASC_OUT__2__SHIFT)
#define CASC_OUT_2_INTR	((uint16)((uint16)0x0003u << (CASC_OUT__2__SHIFT*2u)))

#define CASC_OUT_INTR_ALL	 ((uint16)(CASC_OUT_0_INTR| CASC_OUT_1_INTR| CASC_OUT_2_INTR))


#endif /* End Pins CASC_OUT_ALIASES_H */


/* [] END OF FILE */
