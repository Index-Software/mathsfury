//===----------------------------------------------------------------------===//
//
// Part of the mathsfury, under the MIT License.
// See LICENSE for license information.
// SPDX-License-Identifier: MIT
//
//===----------------------------------------------------------------------===//

#ifndef VECTOR4_H
#define VECTOR4_H

#pragma once

#include "platform.h"

class CVector4
{
public:
	float32 m_X;
	float32 m_Y;
	float32 m_Z;
	float32 m_W;

	CVector4() : m_X(0.0f), m_Y(0.0f), m_Z(0.0f), m_W(0.0f)
	{
	}

	CVector4(
		float32 x,
		float32 y,
		float32 z,
		float32 w) : m_X(x), m_Y(y), m_Z(z), m_W(w)
	{
	}

	float32& operator[](int32 index);
	const float32& operator[](int32 index) const;

	CVector4& operator=(const CVector4& other)
	{
		m_X = other.m_X;
		m_Y = other.m_Y;
		m_Z = other.m_Z;
		m_W = other.m_W;

		return *this;
	}

	CVector4& operator+=(const CVector4& other)
	{
		m_X += other.m_X;
		m_Y += other.m_Y;
		m_Z += other.m_Z;
		m_W += other.m_W;

		return *this;
	}

	CVector4& operator-=(const CVector4& other)
	{
		m_X -= other.m_X;
		m_Y -= other.m_Y;
		m_Z -= other.m_Z;
		m_W -= other.m_W;

		return *this;
	}

	CVector4& operator*=(const CVector4& other)
	{
		m_X *= other.m_X;
		m_Y *= other.m_Y;
		m_Z *= other.m_Z;
		m_W *= other.m_W;

		return *this;
	}

	CVector4& operator*=(float32 scalar)
	{
		m_X *= scalar;
		m_Y *= scalar;
		m_Z *= scalar;
		m_W *= scalar;

		return *this;
	}

	CVector4& operator/=(const CVector4& other)
	{
		m_X /= other.m_X;
		m_Y /= other.m_Y;
		m_Z /= other.m_Z;
		m_W /= other.m_W;

		return *this;
	}

	CVector4& operator/=(float32 scalar)
	{
		float32 invScalar = 1.0f / scalar;
		m_X *= invScalar;
		m_Y *= invScalar;
		m_Z *= invScalar;
		m_W *= invScalar;

		return *this;
	}

	CVector4 operator+(const CVector4& other) const;
	CVector4 operator-(const CVector4& other) const;
	CVector4 operator*(const CVector4& other) const;
	CVector4 operator*(float32 scalar) const;
	CVector4 operator/(const CVector4& other) const;
	CVector4 operator/(float32 scalar) const;

	bool operator==(const CVector4& other) const
	{
		return m_X == other.m_X && m_Y == other.m_Y && m_Z == other.m_Z &&
			m_W == other.m_W;
	}

	bool operator!=(const CVector4& other) const
	{
		return !(*this == other);
	}

	float32 LengthSq() const;
	float32 Length() const;
	float32 DistanceSq(const CVector4& other) const;
	float32 Distance(const CVector4& other) const;
};

#endif // VECTOR4_H