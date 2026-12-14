//===----------------------------------------------------------------------===//
//
// Part of the mathsfury, under the MIT License.
// See LICENSE for license information.
// SPDX-License-Identifier: MIT
//
//===----------------------------------------------------------------------===//

#ifndef VECTOR2_H
#define VECTOR2_H

#pragma once

#include "platform.h"

class CVector2
{
public:
	float32 m_X;
	float32 m_Y;

	CVector2() : m_X(0.0f), m_Y(0.0f)
	{
	}

	CVector2(float32 x, float32 y) : m_X(x), m_Y(y)
	{
	}

	float32& operator[](int32 index);
	const float32& operator[](int32 index) const;

	CVector2& operator=(const CVector2& other)
	{
		m_X = other.m_X;
		m_Y = other.m_Y;

		return *this;
	}

	CVector2& operator+=(const CVector2& other)
	{
		m_X += other.m_X;
		m_Y += other.m_Y;

		return *this;
	}

	CVector2& operator-=(const CVector2& other)
	{
		m_X -= other.m_X;
		m_Y -= other.m_Y;

		return *this;
	}

	CVector2& operator*=(const CVector2& other)
	{
		m_X *= other.m_X;
		m_Y *= other.m_Y;

		return *this;
	}

	CVector2& operator*=(float32 scalar)
	{
		m_X *= scalar;
		m_Y *= scalar;

		return *this;
	}

	CVector2& operator/=(const CVector2& other)
	{
		m_X /= other.m_X;
		m_Y /= other.m_Y;

		return *this;
	}

	CVector2& operator/=(float32 scalar)
	{
		float32 invScalar = 1.0f / scalar;
		m_X *= invScalar;
		m_Y *= invScalar;

		return *this;
	}

	CVector2 operator+(const CVector2& other) const
	{
		return CVector2(m_X + other.m_X, m_Y + other.m_Y);
	}

	CVector2 operator-(const CVector2& other) const
	{
		return CVector2(m_X - other.m_X, m_Y - other.m_Y);
	}

	CVector2 operator*(const CVector2& other) const
	{
		return CVector2(m_X * other.m_X, m_Y * other.m_Y);
	}

	CVector2 operator*(float32 scalar) const
	{
		return CVector2(m_X * scalar, m_Y * scalar);
	}

	CVector2 operator/(const CVector2& other) const
	{
		float32 invX = 1.0f / other.m_X;
		float32 invY = 1.0f / other.m_Y;

		return CVector2(m_X * invX, m_Y * invY);
	}

	CVector2 operator/(float32 scalar) const
	{
		float32 invScalar = 1.0f / scalar;

		return CVector2(m_X * invScalar, m_Y * invScalar);
	}

	bool operator==(const CVector2& other) const
	{
		return m_X == other.m_X && m_Y == other.m_Y;
	}

	bool operator!=(const CVector2& other) const
	{
		return !(*this == other);
	}

	float32 LengthSq() const
	{
		return m_X * m_X + m_Y * m_Y;
	}

	float32 Length() const;

	float32 DistanceSq(const CVector2& other) const
	{
		float32 dx = m_X - other.m_X;
		float32 dy = m_Y - other.m_Y;

		return dx * dx + dy * dy;
	}

	float32 Distance(const CVector2& other) const;
};

#endif // VECTOR2_H