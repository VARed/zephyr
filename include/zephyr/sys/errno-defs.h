/*
 * Copyright (c) 2025 Zephyr Project *
 * SPDX-License-Identifier: Apache-2.0
 */

/**
 * @file
 * @brief Extended POSIX error codes
 *
 * This header defines all POSIX error codes, including both base (1-34)
 * and extended codes (35+). This file is assembly-safe - containing only
 * preprocessor macros without any C-specific syntax.
 *
 * Based on IEEE Std 1003.1-2017 (POSIX.1-2017)
 *
 * @defgroup system_errno System Error Numbers
 * @{
 */

#ifndef ZEPHYR_INCLUDE_SYS_ERRNO_H_
#define ZEPHYR_INCLUDE_SYS_ERRNO_H_

/* Include base error codes (1-34) */
#include <zephyr/sys/errno-base-defs.h>

/*
 * Extended error codes (35+)
 */

#define ENOMSG          35  /**< No message of desired type */
#define EIDRM           36  /**< Identifier removed */
#define ECHRNG          37  /**< Channel number out of range */
#define EL2NSYNC        38  /**< Level 2 not synchronized */
#define EL3HLT          39  /**< Level 3 halted */
#define EL3RST          40  /**< Level 3 reset */
#define ELNRNG          41  /**< Link number out of range */
#define EUNATCH         42  /**< Protocol driver not attached */
#define ENOCSI          43  /**< No CSI structure available */
#define EL2HLT          44  /**< Level 2 halted */
#define EDEADLK         45  /**< Resource deadlock would occur */
#define ENOLCK          46  /**< No record locks available */
#define EBADE           50  /**< Invalid exchange */
#define EBADR           51  /**< Invalid request descriptor */
#define EXFULL          52  /**< Exchange full */
#define ENOANO          53  /**< No anode */
#define EBADRQC         54  /**< Invalid request code */
#define EBADSLT         55  /**< Invalid slot */
#define EDEADLOCK       56  /**< Resource deadlock (same as EDEADLK) */
#define EBFONT          57  /**< Bad font file format */
#define ENOSTR          60  /**< Device not a stream */
#define ENODATA         61  /**< No data available */
#define ETIME           62  /**< Timer expired */
#define ENOSR           63  /**< Out of streams resources */
#define ENONET          64  /**< Machine is not on the network */
#define ENOPKG          65  /**< Package not installed */
#define EREMOTE         66  /**< Object is remote */
#define ENOLINK         67  /**< Link has been severed */
#define EADV            68  /**< Advertise error */
#define ESRMNT          69  /**< Srmount error */
#define ECOMM           70  /**< Communication error on send */
#define EPROTO          71  /**< Protocol error */
#define EMULTIHOP       74  /**< Multihop attempted */
#define ELBIN           75  /**< Inode is remote (not really error) */
#define EDOTDOT         76  /**< RFS specific error */
#define EBADMSG         77  /**< Not a data message */
#define EFTYPE          79  /**< Inappropriate file type or format */
#define ENOTUNIQ        80  /**< Name not unique on network */
#define EBADFD          81  /**< File descriptor in bad state */
#define EREMCHG         82  /**< Remote address changed */
#define ELIBACC         83  /**< Can not access a needed shared library */
#define ELIBBAD         84  /**< Accessing a corrupted shared library */
#define ELIBSCN         85  /**< .lib section in a.out corrupted */
#define ELIBMAX         86  /**< Attempting to link in too many shared libraries */
#define ELIBEXEC        87  /**< Cannot exec a shared library directly */
#define ENOSYS          88  /**< Function not implemented */
#define ENMFILE         89  /**< No more files */
#define ENOTEMPTY       90  /**< Directory not empty */
#define ENAMETOOLONG    91  /**< File name too long */
#define ELOOP           92  /**< Too many symbolic links encountered */
#define EOPNOTSUPP      95  /**< Operation not supported on socket */
#define EPFNOSUPPORT    96  /**< Protocol family not supported */
#define ECONNRESET      104 /**< Connection reset by peer */
#define ENOBUFS         105 /**< No buffer space available */
#define EAFNOSUPPORT    106 /**< Address family not supported by protocol */
#define EPROTOTYPE      107 /**< Protocol wrong type for socket */
#define ENOTSOCK        108 /**< Socket operation on non-socket */
#define ENOPROTOOPT     109 /**< Protocol not available */
#define ESHUTDOWN       110 /**< Cannot send after transport endpoint shutdown */
#define ECONNREFUSED    111 /**< Connection refused */
#define EADDRINUSE      112 /**< Address already in use */
#define ECONNABORTED    113 /**< Software caused connection abort */
#define ENETUNREACH     114 /**< Network is unreachable */
#define ENETDOWN        115 /**< Network is down */
#define ETIMEDOUT       116 /**< Connection timed out */
#define EHOSTDOWN       117 /**< Host is down */
#define EHOSTUNREACH    118 /**< No route to host */
#define EINPROGRESS     119 /**< Operation now in progress */
#define EALREADY        120 /**< Operation already in progress */
#define EDESTADDRREQ    121 /**< Destination address required */
#define EMSGSIZE        122 /**< Message too long */
#define EPROTONOSUPPORT 123 /**< Protocol not supported */
#define ESOCKTNOSUPPORT 124 /**< Socket type not supported */
#define EADDRNOTAVAIL   125 /**< Cannot assign requested address */
#define ENETRESET       126 /**< Network dropped connection because of reset */
#define EISCONN         127 /**< Transport endpoint is already connected */
#define ENOTCONN        128 /**< Transport endpoint is not connected */
#define ETOOMANYREFS    129 /**< Too many references: cannot splice */
#define EPROCLIM        130 /**< Process limit reached */
#define EUSERS          131 /**< Too many users */
#define EDQUOT          132 /**< Quota exceeded */
#define ESTALE          133 /**< Stale file handle */
#define ENOTSUP         134 /**< Not supported */
#define ENOMEDIUM       135 /**< No medium found */
#define ENOSHARE        136 /**< No such host or network path */
#define ECASECLASH      137 /**< Filename exists with different case */
#define EILSEQ          138 /**< Illegal byte sequence */
#define EOVERFLOW       139 /**< Value too large for defined data type */
#define ECANCELED       140 /**< Operation canceled */
#define ENOTRECOVERABLE 141 /**< State not recoverable */
#define EOWNERDEAD      142 /**< Owner died */
#define ESTRPIPE        143 /**< Streams pipe error */

/*
 * Aliases
 */
#define EWOULDBLOCK EAGAIN  /**< Operation would block */
#define EDEADLOCK   EDEADLK /**< Resource deadlock (alias) */

/**
 * @}
 */

#endif /* ZEPHYR_INCLUDE_SYS_ERRNO_H_ */
