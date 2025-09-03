/*
 * Copyright (c) 2025 Linumiz GmbH
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#ifndef __CERTIFICATE_H__
#define __CERTIFICATE_H__

#define CA_CERTIFICATE_TAG 1
#define TLS_PEER_HOSTNAME "localhost"

#ifdef USE_DUMMY_CREDS
/* Twister/CI build: no real certificate, just an empty placeholder */
static const unsigned char ca_certificate[] = { };
#else
/* Normal build: real certificate from generated ec.der.inc */
static const unsigned char ca_certificate[] = {
#include "ec.crt.inc"
'\0', /* Null-terminated PEM string for proper MBEDTLS parsing*/
};
#endif

#endif
