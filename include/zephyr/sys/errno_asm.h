/*
 * Copyright (c) 2025 Zephyr Project
 *
 * SPDX-License-Identifier: Apache-2.0
 */

/**
 * @file
 * @brief Assembly-safe errno definitions with negative values
 *
 * This header provides errno constants for use in assembly (.S) files.
 * It includes both positive errno values (from errno.h) and their
 * negative equivalents, which are commonly needed in assembly code.
 *
 */

#ifndef ZEPHYR_INCLUDE_SYS_ERRNO_ASM_H_
#define ZEPHYR_INCLUDE_SYS_ERRNO_ASM_H_

#if defined(_ASMLANGUAGE)

/*
 * Include all positive errno values
 * (errno.h is now assembly-safe - only contains macros)
 */
#include <zephyr/sys/errno-defs.h>

/*
 * Negative errno values for assembly use
 * These are defined as (-ERRNO) to maintain relationship with positive values
 * This replaces the need for global variables like _k_neg_eagain
 */

/* Base error codes (1-34) - negative values */
#define NEG_EPERM   (-EPERM)
#define NEG_ENOENT  (-ENOENT)
#define NEG_ESRCH   (-ESRCH)
#define NEG_EINTR   (-EINTR)
#define NEG_EIO     (-EIO)
#define NEG_ENXIO   (-ENXIO)
#define NEG_E2BIG   (-E2BIG)
#define NEG_ENOEXEC (-ENOEXEC)
#define NEG_EBADF   (-EBADF)
#define NEG_ECHILD  (-ECHILD)
#define NEG_EAGAIN  (-EAGAIN)
#define NEG_ENOMEM  (-ENOMEM)
#define NEG_EACCES  (-EACCES)
#define NEG_EFAULT  (-EFAULT)
#define NEG_ENOTBLK (-ENOTBLK)
#define NEG_EBUSY   (-EBUSY)
#define NEG_EEXIST  (-EEXIST)
#define NEG_EXDEV   (-EXDEV)
#define NEG_ENODEV  (-ENODEV)
#define NEG_ENOTDIR (-ENOTDIR)
#define NEG_EISDIR  (-EISDIR)
#define NEG_EINVAL  (-EINVAL)
#define NEG_ENFILE  (-ENFILE)
#define NEG_EMFILE  (-EMFILE)
#define NEG_ENOTTY  (-ENOTTY)
#define NEG_ETXTBSY (-ETXTBSY)
#define NEG_EFBIG   (-EFBIG)
#define NEG_ENOSPC  (-ENOSPC)
#define NEG_ESPIPE  (-ESPIPE)
#define NEG_EROFS   (-EROFS)
#define NEG_EMLINK  (-EMLINK)
#define NEG_EPIPE   (-EPIPE)
#define NEG_EDOM    (-EDOM)
#define NEG_ERANGE  (-ERANGE)

/* Extended error codes - negative values */
#define NEG_ENOMSG          (-ENOMSG)
#define NEG_EDEADLK         (-EDEADLK)
#define NEG_ENOLCK          (-ENOLCK)
#define NEG_ENOSTR          (-ENOSTR)
#define NEG_ENODATA         (-ENODATA)
#define NEG_ETIME           (-ETIME)
#define NEG_ENOSR           (-ENOSR)
#define NEG_EPROTO          (-EPROTO)
#define NEG_EBADMSG         (-EBADMSG)
#define NEG_ENOSYS          (-ENOSYS)
#define NEG_ENOTEMPTY       (-ENOTEMPTY)
#define NEG_ENAMETOOLONG    (-ENAMETOOLONG)
#define NEG_ELOOP           (-ELOOP)
#define NEG_EOPNOTSUPP      (-EOPNOTSUPP)
#define NEG_EPFNOSUPPORT    (-EPFNOSUPPORT)
#define NEG_ECONNRESET      (-ECONNRESET)
#define NEG_ENOBUFS         (-ENOBUFS)
#define NEG_EAFNOSUPPORT    (-EAFNOSUPPORT)
#define NEG_EPROTOTYPE      (-EPROTOTYPE)
#define NEG_ENOTSOCK        (-ENOTSOCK)
#define NEG_ENOPROTOOPT     (-ENOPROTOOPT)
#define NEG_ESHUTDOWN       (-ESHUTDOWN)
#define NEG_ECONNREFUSED    (-ECONNREFUSED)
#define NEG_EADDRINUSE      (-EADDRINUSE)
#define NEG_ECONNABORTED    (-ECONNABORTED)
#define NEG_ENETUNREACH     (-ENETUNREACH)
#define NEG_ENETDOWN        (-ENETDOWN)
#define NEG_ETIMEDOUT       (-ETIMEDOUT)
#define NEG_EHOSTDOWN       (-EHOSTDOWN)
#define NEG_EHOSTUNREACH    (-EHOSTUNREACH)
#define NEG_EINPROGRESS     (-EINPROGRESS)
#define NEG_EALREADY        (-EALREADY)
#define NEG_EDESTADDRREQ    (-EDESTADDRREQ)
#define NEG_EMSGSIZE        (-EMSGSIZE)
#define NEG_EPROTONOSUPPORT (-EPROTONOSUPPORT)
#define NEG_ESOCKTNOSUPPORT (-ESOCKTNOSUPPORT)
#define NEG_EADDRNOTAVAIL   (-EADDRNOTAVAIL)
#define NEG_ENETRESET       (-ENETRESET)
#define NEG_EISCONN         (-EISCONN)
#define NEG_ENOTCONN        (-ENOTCONN)
#define NEG_ETOOMANYREFS    (-ETOOMANYREFS)
#define NEG_ENOTSUP         (-ENOTSUP)
#define NEG_EILSEQ          (-EILSEQ)
#define NEG_EOVERFLOW       (-EOVERFLOW)
#define NEG_ECANCELED       (-ECANCELED)

#define NEG_EWOULDBLOCK (-EWOULDBLOCK)

#endif /* _ASMLANGUAGE */

#endif /* ZEPHYR_INCLUDE_SYS_ERRNO_ASM_H_ */
