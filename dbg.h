//===----------------------------------------------------------------------===//
//
// Part of the mathsfury, under the MIT License.
// See LICENSE for license information.
// SPDX-License-Identifier: MIT
//
//===----------------------------------------------------------------------===//

#ifndef MATHSFURY_DBG_H
#define MATHSFURY_DBG_H

#pragma once

#include "platform.h"
#include <stdio.h>
#include <stdlib.h>

#define Msg(...) printf(__VA_ARGS__)

#define Warning(...) \
	do { printf("[WARNING] "); printf(__VA_ARGS__); } while (0)

#define Error(...) \
	do { printf("[ERROR] "); printf(__VA_ARGS__); } while (0)

// Assert
#ifndef NDEBUG

	#define Assert(x) \
		do { \
			if (!(x)) { \
				printf("[ASSERT] %s, line %d: %s\n", \
					__FILE__, __LINE__, #x); \
				fflush(stdout); \
			} \
		} while (0)

	#define AssertMsg(x, msg) \
		do { \
			if (!(x)) { \
				printf("[ASSERT] %s, line %d: %s - %s\n", \
					__FILE__, __LINE__, #x, msg); \
				fflush(stdout); \
			} \
		} while (0)

	#define AssertFatal(x) \
		do { \
			if (!(x)) { \
				printf("[FATAL ASSERT] %s, line %d: %s\n", \
					__FILE__, __LINE__, #x); \
				fflush(stdout); \
				abort(); \
			} \
		} while (0)

#else // !NDEBUG
	#define Assert(x) do { } while (0)
	#define AssertMsg(x, msg) do { } while (0)
	#define AssertFatal(x) do { if (!(x)) abort(); } while (0)
#endif // NDEBUG

#ifndef NDEBUG
	#define DebugMsg(...) \
		do { printf("[DEBUG] "); printf(__VA_ARGS__); } while (0)
#else // !NDEBUG
	#define DebugMsg(...) do { } while (0)
#endif // NDEBUG

#endif // MATHSFURY_DBG_H