//===----------------------------------------------------------------------===//
//
// Part of the mathsfury, under the MIT License.
// See LICENSE for license information.
// SPDX-License-Identifier: MIT
//
//===----------------------------------------------------------------------===//

#ifndef VECTOR3_H
#define VECTOR3_H

#pragma once

#include "platform.h"

class CVector3
{
public:
	float32 m_X;
	float32 m_Y;
	float32 m_Z;

	CVector3() : m_X(0.0f), m_Y(0.0f), m_Z(0.0f)
	{
	}

	CVector3(float32 x, float32 y, float32 z) : m_X(x), m_Y(y), m_Z(z)
	{
	}

	float32& operator[](int32 index);
	const float32& operator[](int32 index) const;

	CVector3& operator=(const CVector3& other)
	{
		m_X = other.m_X;
		m_Y = other.m_Y;
		m_Z = other.m_Z;

		return *this;
	}

	CVector3& operator+=(const CVector3& other)
	{
		m_X += other.m_X;
		m_Y += other.m_Y;
		m_Z += other.m_Z;

		return *this;
	}

	CVector3& operator-=(const CVector3& other)
	{
		m_X -= other.m_X;
		m_Y -= other.m_Y;
		m_Z -= other.m_Z;

		return *this;
	}

	CVector3& operator*=(const CVector3& other)
	{
		m_X *= other.m_X;
		m_Y *= other.m_Y;
		m_Z *= other.m_Z;

		return *this;
	}

	CVector3& operator*=(float32 scalar)
	{
		m_X *= scalar;
		m_Y *= scalar;
		m_Z *= scalar;

		return *this;
	}

	CVector3& operator/=(const CVector3& other)
	{
		m_X /= other.m_X;
		m_Y /= other.m_Y;
		m_Z /= other.m_Z;

		return *this;
	}

	CVector3& operator/=(float32 scalar)
	{
		float32 invScalar = 1.0f / scalar;
		m_X *= invScalar;
		m_Y *= invScalar;
		m_Z *= invScalar;

		return *this;
	}

	CVector3 operator+(const CVector3& other) const;
	CVector3 operator-(const CVector3& other) const;
	CVector3 operator*(const CVector3& other) const;
	CVector3 operator*(float32 scalar) const;
	CVector3 operator/(const CVector3& other) const;
	CVector3 operator/(float32 scalar) const;

	bool operator==(const CVector3& other) const
	{
		return m_X == other.m_X && m_Y == other.m_Y && m_Z == other.m_Z;
	}

	bool operator!=(const CVector3& other) const
	{
		return !(*this == other);
	}

	float32 LengthXY() const;

	float32 LengthSq() const
	{
		return m_X * m_X + m_Y * m_Y + m_Z * m_Z;
	}

	float32 Length() const;
	float32 DistanceSq(const CVector3& other) const;
	float32 Distance(const CVector3& other) const;
	float32 Dot(const CVector3& other) const;

	CVector3 Cross(const CVector3& other) const
	{
		return CVector3(
			m_Y * other.m_Z - m_Z * other.m_Y,
			m_Z * other.m_X - m_X * other.m_Z,
			m_X * other.m_Y - m_Y * other.m_X);
	}
};

#endif // VECTOR3_H