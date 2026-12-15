//===----------------------------------------------------------------------===//
//
// Part of the mathsfury, under the MIT License.
// See LICENSE for license information.
// SPDX-License-Identifier: MIT
//
//===----------------------------------------------------------------------===//

#ifndef QUATERNION_H
#define QUATERNION_H

#pragma once

#include "platform.h"

class CMatrix4;
class CVector3;

class CQuaternion
{
public:
	float32 m_X;
	float32 m_Y;
	float32 m_Z;
	float32 m_W;

	CQuaternion() : m_X(0.0f), m_Y(0.0f), m_Z(0.0f), m_W(1.0f)
	{
	}

	CQuaternion(
		float32 x,
		float32 y,
		float32 z,
		float32 w) : m_X(x), m_Y(y), m_Z(z), m_W(w)
	{
	}

	static CQuaternion FromEuler(float32 pitch, float32 yaw, float32 roll);

	CQuaternion operator*(const CQuaternion& other) const
	{
		return CQuaternion(
			m_W * other.m_X + m_X * other.m_W +
				m_Y * other.m_Z - m_Z * other.m_Y,
			m_W * other.m_Y - m_X * other.m_Z +
				m_Y * other.m_W + m_Z * other.m_X,
			m_W * other.m_Z + m_X * other.m_Y -
				m_Y * other.m_X + m_Z * other.m_W,
			m_W * other.m_W - m_X * other.m_X -
				m_Y * other.m_Y - m_Z * other.m_Z);
	}

	CMatrix4 ToMatrix() const;
	CMatrix4 ToTransformMatrix(
		const CVector3& position,
		const CVector3& scale) const;
	float32 Length() const;
	CQuaternion& Normalise();
};

#endif // QUATERNION_H