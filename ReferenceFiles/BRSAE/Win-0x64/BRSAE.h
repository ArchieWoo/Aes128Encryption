//**************************************************************************************************
//
// FILENAME:       BRSAE.h
//
// DESCRIPTION:
//! \file          BRSAE.h
//! \brief         header for seed and key calculation module
//!
//
//**************************************************************************************************
// (c) Copyright by BOSCH REXROTH AG, all rights reserved
//**************************************************************************************************
//
// PROJECT:                   BODAS-service 4
//
// FILE VERSION INFORMATION:  $Revision: 401 $
//                            $Date: 2019-09-03 10:16:18 $
//
// REVISION HISTORY:
//
// $Log$
//
//**************************************************************************************************
#ifndef _BRSAE_H_D
#define _BRSAE_H_D

#ifdef _BRSAE_D
   #define SCOPE_D
#else
   #define SCOPE_D extern
#endif

//*** include files ********************************************************************************
// List of include files needed in this module. DON'T INCLUDE HEADER FILES WITH VARIABLE
// DECLARATIONS HERE! ONLY TYPEDEFS OR DEFINES ARE ALLOWED!

//*** defines **************************************************************************************
// List of defines needed in this header file and defines to be made available to other modules.

//*** typdefs/structures ***************************************************************************
// Typedefs/structures to be made available to other modules.
typedef unsigned long uint32;
typedef unsigned int uint16;
typedef unsigned char uchar;

//*** public data **********************************************************************************
// Declarations of variables to be made available to other modules.

//*** public functions *****************************************************************************
// Declarations of functions to be made available to other modules.
#ifdef __cplusplus
extern "C" {
#endif

////////////////////////////////////////////////////////////////////////////////////////////////////
// 'create key' prototypes
////////////////////////////////////////////////////////////////////////////////////////////////////

/**
 * C/C++ interface function, creates an Advanced Encryption Standard conform Key based
 * on the given seed.
 *
 ****** Input Parameters **********
 * seed_au16 16 -> seed input buffer of at least 16 bytes. 
 * key_au16     -> the encryption key. must be a readable buffer of at least 128 bits.
 *
 ****** Result Values **********
 * result_au16  -> 16-byte result buffer. Contains the resulting key.
 * return value -> EXIT_SUCCESS, EXIT_FAILURE or any other status
 */
__declspec (dllexport)  uint32 createKey_u16(
                        uchar* seed_au16,
                        uchar* key_au16,
						uchar* result_au16);

#ifdef __cplusplus
}
#endif

#undef SCOPE_D

#undef _BRSAE_D
#endif