//===----------------------------------------------------------------------===//
//
// Part of the mathsfury, under the MIT License.
// See LICENSE for license information.
// SPDX-License-Identifier: MIT
//
//===----------------------------------------------------------------------===//

#ifndef MATHS_H
#define MATHS_H

#pragma once

#include "platform.h"
#include <math.h>
#include "Vector2.h"
#include "Vector3.h"
#include "Vector3d.h"
#include "Vector4.h"
#include "Matrix4.h"

struct EquirectUV_t
{
	float32 m_U;
	float32 m_V;
};

class CMaths
{
public:
	static const float32 PI;
	static const float32 TwoPI;
	static const float32 Deg2Rad;
	static const float32 Rad2Deg;

	static INLINE float32 Sqrt(float32 f)
	{
		return sqrtf(f);
	}

	static INLINE float32 Tan(float32 f)
	{
		return tanf(f);
	}

	static INLINE float32 Cos(float32 f)
	{
		return cosf(f);
	}

	static INLINE float32 Sin(float32 f)
	{
		return sinf(f);
	}

	static INLINE float32 ATan2(float32 y, float32 x)
	{
		return atan2f(y, x);
	}

	static INLINE float32 ASin(float32 f)
	{
		return asinf(f);
	}

	static INLINE float32 Abs(float32 a)
	{
		return fabsf(a);
	}

	static INLINE int32 Abs(int32 a)
	{
		return (a < 0) ? -a : a;
	}

	static INLINE float32 Floor(float32 f)
	{
		return floorf(f);
	}

	static INLINE float32 Ceil(float32 f)
	{
		return ceilf(f);
	}

	static INLINE float32 Round(float32 f)
	{
		return roundf(f);
	}

	static INLINE float32 Min(float32 a, float32 b)
	{
		return fminf(a, b);
	}

	static INLINE int32 Min(int32 a, int32 b)
	{
		return (a < b) ? a : b;
	}

	static INLINE uint32 Min(uint32 a, uint32 b)
	{
		return (a < b) ? a : b;
	}

	static INLINE float32 Max(float32 a, float32 b)
	{
		return fmaxf(a, b);
	}

	static INLINE int32 Max(int32 a, int32 b)
	{
		return (a > b) ? a : b;
	}

	static INLINE uint32 Max(uint32 a, uint32 b)
	{
		return (a > b) ? a : b;
	}

	static INLINE float32 Clamp(float32 value, float32 minVal, float32 maxVal)
	{
		return Max(minVal, Min(value, maxVal));
	}

	static INLINE int32 Clamp(int32 value, int32 minVal, int32 maxVal)
	{
		return Max(minVal, Min(value, maxVal));
	}

	static INLINE uint32 Clamp(uint32 value, uint32 minVal, uint32 maxVal)
	{
		return Max(minVal, Min(value, maxVal));
	}

	static INLINE bool IsPowerOfTwo(uint32 value)
	{
		return value != 0 && (value & (value - 1)) == 0;
	}

	static INLINE uint32 Log2(uint32 value)
	{
		uint32 result = 0;
		while (value > 1)
		{
			value >>= 1;
			result++;
		}

		return result;
	}

	static CVector3 Normalise(const CVector3& v);
	static CVector3 Cross(const CVector3& a, const CVector3& b);
	static float32 Dot(const CVector3& a, const CVector3& b);

	static CMatrix4 Perspective(
		float32 fovyDeg,
		float32 aspect,
		float32 nearClip,
		float32 farClip);
	static CMatrix4 Orthographic(
		float32 left,
		float32 right,
		float32 bottom,
		float32 top,
		float32 nearClip,
		float32 farClip);
	static CMatrix4 LookAt(
		const CVector3& eye,
		const CVector3& target,
		const CVector3& up);

	static CMatrix4 Translate(const CMatrix4& m, const CVector3& v)
	{
		CMatrix4 result = m;
		result.m_Data[12] +=
			m.m_Data[0] * v.m_X + m.m_Data[4] * v.m_Y + m.m_Data[8] * v.m_Z;
		result.m_Data[13] +=
			m.m_Data[1] * v.m_X + m.m_Data[5] * v.m_Y + m.m_Data[9] * v.m_Z;
		result.m_Data[14] +=
			m.m_Data[2] * v.m_X + m.m_Data[6] * v.m_Y + m.m_Data[10] * v.m_Z;

		return result;
	}

	static CMatrix4 Rotate(
		const CMatrix4& m,
		float32 angleDeg,
		const CVector3& axis);
	static CMatrix4 Scale(const CMatrix4& m, const CVector3& v);

	static EquirectUV_t DirectionToEquirect(const CVector3& dir);
};

#endif // MATHS_H