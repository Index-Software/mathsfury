//===----------------------------------------------------------------------===//
//
// Part of the mathsfury, under the MIT License.
// See LICENSE for license information.
// SPDX-License-Identifier: MIT
//
//===----------------------------------------------------------------------===//

#ifndef MATRIX4_H
#define MATRIX4_H

#pragma once

#include "platform.h"

class CVector3;
class CVector4;

class CMatrix4
{
public:
	ALIGN16 float32 m_Data[16];

	CMatrix4()
	{
		m_Data[0] = 1.0f;
		m_Data[1] = 0.0f;
		m_Data[2] = 0.0f;
		m_Data[3] = 0.0f;

		m_Data[4] = 0.0f;
		m_Data[5] = 1.0f;
		m_Data[6] = 0.0f;
		m_Data[7] = 0.0f;

		m_Data[8] = 0.0f;
		m_Data[9] = 0.0f;
		m_Data[10] = 1.0f;
		m_Data[11] = 0.0f;

		m_Data[12] = 0.0f;
		m_Data[13] = 0.0f;
		m_Data[14] = 0.0f;
		m_Data[15] = 1.0f;
	}

	explicit CMatrix4(float32 diagonal)
	{
		m_Data[0] = diagonal;
		m_Data[1] = 0.0f;
		m_Data[2] = 0.0f;
		m_Data[3] = 0.0f;

		m_Data[4] = 0.0f;
		m_Data[5] = diagonal;
		m_Data[6] = 0.0f;
		m_Data[7] = 0.0f;

		m_Data[8] = 0.0f;
		m_Data[9] = 0.0f;
		m_Data[10] = diagonal;
		m_Data[11] = 0.0f;

		m_Data[12] = 0.0f;
		m_Data[13] = 0.0f;
		m_Data[14] = 0.0f;
		m_Data[15] = 1.0f;
	}

	operator const float32*() const
	{
		return m_Data;
	}

	CMatrix4 operator*(const CMatrix4& other) const;

	CMatrix4& operator*=(const CMatrix4& other)
	{
		*this = (*this) * other;

		return *this;
	}

	CMatrix4 operator+(const CMatrix4& other) const;
	CMatrix4 operator-(const CMatrix4& other) const;

	CMatrix4& operator+=(const CMatrix4& other)
	{
		m_Data[0] += other.m_Data[0];
		m_Data[1] += other.m_Data[1];
		m_Data[2] += other.m_Data[2];
		m_Data[3] += other.m_Data[3];

		m_Data[4] += other.m_Data[4];
		m_Data[5] += other.m_Data[5];
		m_Data[6] += other.m_Data[6];
		m_Data[7] += other.m_Data[7];

		m_Data[8] += other.m_Data[8];
		m_Data[9] += other.m_Data[9];
		m_Data[10] += other.m_Data[10];
		m_Data[11] += other.m_Data[11];

		m_Data[12] += other.m_Data[12];
		m_Data[13] += other.m_Data[13];
		m_Data[14] += other.m_Data[14];
		m_Data[15] += other.m_Data[15];

		return *this;
	}

	CMatrix4& operator-=(const CMatrix4& other)
	{
		m_Data[0] -= other.m_Data[0];
		m_Data[1] -= other.m_Data[1];
		m_Data[2] -= other.m_Data[2];
		m_Data[3] -= other.m_Data[3];

		m_Data[4] -= other.m_Data[4];
		m_Data[5] -= other.m_Data[5];
		m_Data[6] -= other.m_Data[6];
		m_Data[7] -= other.m_Data[7];

		m_Data[8] -= other.m_Data[8];
		m_Data[9] -= other.m_Data[9];
		m_Data[10] -= other.m_Data[10];
		m_Data[11] -= other.m_Data[11];

		m_Data[12] -= other.m_Data[12];
		m_Data[13] -= other.m_Data[13];
		m_Data[14] -= other.m_Data[14];
		m_Data[15] -= other.m_Data[15];

		return *this;
	}

	bool operator==(const CMatrix4& other) const;

	bool operator!=(const CMatrix4& other) const
	{
		return !(*this == other);
	}

	CVector4 operator*(const CVector4& v) const;

	CMatrix4 ToTransformMatrix(
		const CVector3& position,
		const CVector3& scale) const;
};

#endif // MATRIX4_H