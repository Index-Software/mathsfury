//===----------------------------------------------------------------------===//
//
// Part of the mathsfury, under the MIT License.
// See LICENSE for license information.
// SPDX-License-Identifier: MIT
//
//===----------------------------------------------------------------------===//

#ifndef VECTOR3D_H
#define VECTOR3D_H

#pragma once

#include "platform.h"
#include <math.h>
#include "Vector3.h"

class CVector3d
{
public:
	float64 m_X;
	float64 m_Y;
	float64 m_Z;

	CVector3d() : m_X(0.0), m_Y(0.0), m_Z(0.0)
	{
	}

	CVector3d(float64 x, float64 y, float64 z) : m_X(x), m_Y(y), m_Z(z)
	{
	}

	explicit CVector3d(const CVector3& v) :
		m_X(float64(v.m_X)),
		m_Y(float64(v.m_Y)),
		m_Z(float64(v.m_Z))
	{
	}

	CVector3 ToVector3() const
	{
		return CVector3(
			float32(m_X),
			float32(m_Y),
			float32(m_Z));
	}

	float64& operator[](int32 index);
	const float64& operator[](int32 index) const;

	CVector3d& operator+=(const CVector3d& other)
	{
		m_X += other.m_X;
		m_Y += other.m_Y;
		m_Z += other.m_Z;

		return *this;
	}

	CVector3d& operator-=(const CVector3d& other)
	{
		m_X -= other.m_X;
		m_Y -= other.m_Y;
		m_Z -= other.m_Z;

		return *this;
	}

	CVector3d& operator*=(float64 scalar)
	{
		m_X *= scalar;
		m_Y *= scalar;
		m_Z *= scalar;

		return *this;
	}

	CVector3d& operator/=(float64 scalar)
	{
		m_X /= scalar;
		m_Y /= scalar;
		m_Z /= scalar;

		return *this;
	}

	CVector3d operator+(const CVector3d& other) const
	{
		return CVector3d(m_X + other.m_X, m_Y + other.m_Y, m_Z + other.m_Z);
	}

	CVector3d operator-(const CVector3d& other) const
	{
		return CVector3d(m_X - other.m_X, m_Y - other.m_Y, m_Z - other.m_Z);
	}

	CVector3d operator*(float64 scalar) const
	{
		return CVector3d(m_X * scalar, m_Y * scalar, m_Z * scalar);
	}

	CVector3d operator/(float64 scalar) const
	{
		return CVector3d(m_X / scalar, m_Y / scalar, m_Z / scalar);
	}

	bool operator==(const CVector3d& other) const
	{
		return m_X == other.m_X && m_Y == other.m_Y && m_Z == other.m_Z;
	}

	bool operator!=(const CVector3d& other) const
	{
		return !(*this == other);
	}

	float64 LengthSq() const
	{
		return m_X * m_X + m_Y * m_Y + m_Z * m_Z;
	}

	float64 Length() const
	{
		return sqrt(LengthSq());
	}

	float64 DistanceSq(const CVector3d& other) const
	{
		float64 dx = m_X - other.m_X;
		float64 dy = m_Y - other.m_Y;
		float64 dz = m_Z - other.m_Z;

		return dx * dx + dy * dy + dz * dz;
	}

	float64 Distance(const CVector3d& other) const
	{
		return sqrt(DistanceSq(other));
	}

	float64 Dot(const CVector3d& other) const
	{
		return m_X * other.m_X + m_Y * other.m_Y + m_Z * other.m_Z;
	}
};

#endif // VECTOR3D_H