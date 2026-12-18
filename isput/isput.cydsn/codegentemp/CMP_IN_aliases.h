/*******************************************************************************
* File Name: CMP_IN.h  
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

#if !defined(CY_PINS_CMP_IN_ALIASES_H) /* Pins CMP_IN_ALIASES_H */
#define CY_PINS_CMP_IN_ALIASES_H

#include "cytypes.h"
#include "cyfitter.h"
#include "cypins.h"


/***************************************
*              Constants        
***************************************/
#define CMP_IN_0			(CMP_IN__0__PC)
#define CMP_IN_0_PS		(CMP_IN__0__PS)
#define CMP_IN_0_PC		(CMP_IN__0__PC)
#define CMP_IN_0_DR		(CMP_IN__0__DR)
#define CMP_IN_0_SHIFT	(CMP_IN__0__SHIFT)
#define CMP_IN_0_INTR	((uint16)((uint16)0x0003u << (CMP_IN__0__SHIFT*2u)))

#define CMP_IN_1			(CMP_IN__1__PC)
#define CMP_IN_1_PS		(CMP_IN__1__PS)
#define CMP_IN_1_PC		(CMP_IN__1__PC)
#define CMP_IN_1_DR		(CMP_IN__1__DR)
#define CMP_IN_1_SHIFT	(CMP_IN__1__SHIFT)
#define CMP_IN_1_INTR	((uint16)((uint16)0x0003u << (CMP_IN__1__SHIFT*2u)))

#define CMP_IN_2			(CMP_IN__2__PC)
#define CMP_IN_2_PS		(CMP_IN__2__PS)
#define CMP_IN_2_PC		(CMP_IN__2__PC)
#define CMP_IN_2_DR		(CMP_IN__2__DR)
#define CMP_IN_2_SHIFT	(CMP_IN__2__SHIFT)
#define CMP_IN_2_INTR	((uint16)((uint16)0x0003u << (CMP_IN__2__SHIFT*2u)))

#define CMP_IN_INTR_ALL	 ((uint16)(CMP_IN_0_INTR| CMP_IN_1_INTR| CMP_IN_2_INTR))


#endif /* End Pins CMP_IN_ALIASES_H */


/* [] END OF FILE */
