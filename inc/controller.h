/*****************************************************************************/
/**                                                                         **/
/**                      c o n t r o l l e r . h                            **/
/**                                                                         **/
/*****************************************************************************/
/**                                                                         **/
/**                  Copyrights(c) 2008 by Andras Huszti,                   **/
/**                              Budapest                                   **/
/**                                                                         **/
/** Project   :    PID library                                              **/
/** Date      :    22.08.2008                                               **/
/** Author    :    A. Huszti                                                **/
/**                                                                         **/
/*****************************************************************************/
/** Content: Short description / summary                                    **/
/**                                                                         **/
/*****************************************************************************/
/** Date       Author        Rev  Changes:                                  **/
/** 22.08.2008 A. Huszti     1.0  Start:                                    **/
/**                                                                         **/
/*****************************************************************************/
#ifndef _CONTROLLER_H_
#define _CONTROLLER_H_

/******************* Header / include files ( #include ) *********************/

#include "scaler.h"
#include "pid.h"

/***************** Constant / macro definitions ( #define ) ******************/
#define INTERNAL_MAX 100
#define INTERNAL_MIN -100

/*********************** Type definitions ( typedef ) ************************/

/******************* Global data declarations ( extern ) *********************/

/******* External parameter / constant declarations ( extern const ) *********/

/************************ Global func/proc prototypes ************************/

/** Function doControling ****************************************************/
/**                                                                         **/
/** Function :                                                              **/
/** Param In :                                                              **/
/** Param Out:                                                              **/
/** Return   :                                                              **/
/** Data In  :                                                              **/
/** Data Out :                                                              **/
/** Remarks  :                                                              **/
/*****************************************************************************/
extern void doControling(double alap, double ellenorzo, double *heat, double *cold);

#endif
/** EndOfFile controller.h ***************************************************/
