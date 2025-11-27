/*****************************************************************************/
/**                                                                         **/
/**                              p i d . h                                  **/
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
#ifndef _PT_H_
#define _PT_H_

/******************* Header / include files ( #include ) *********************/

#include "signalprocessor.h"

/***************** Constant / macro definitions ( #define ) ******************/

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
extern double doPID(double in);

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
extern void setParameters(double Ap, double Ad, double Td, double Ai, double Ti);
extern void setParameters_standardized(double K, double Td, double Ti);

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
extern void setTimeSlice(double timeSlice);

/** Function setLimits *******************************************************/
/**                                                                         **/
/** Function :                                                              **/
/** Param In :                                                              **/
/** Param Out:                                                              **/
/** Return   :                                                              **/
/** Data In  :                                                              **/
/** Data Out :                                                              **/
/** Remarks  :                                                              **/
/*****************************************************************************/
extern void setLimits(double min, double max);

#endif
/** EndOfFile controller.h ***************************************************/
