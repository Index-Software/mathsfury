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
#include "Vector3.h"

class CVector3d
{
public:
	float64 m_X;
	float64 m_Y;
	float64 m_Z;

	CVector3d();
	CVector3d(float64 x, float64 y, float64 z);
	explicit CVector3d(const CVector3& v);

	CVector3 ToVector3() const;

	float64& operator[](int32 index);
	const float64& operator[](int32 index) const;

	CVector3d& operator+=(const CVector3d& other);
	CVector3d& operator-=(const CVector3d& other);
	CVector3d& operator*=(float64 scalar);
	CVector3d& operator/=(float64 scalar);

	CVector3d operator+(const CVector3d& other) const;
	CVector3d operator-(const CVector3d& other) const;
	CVector3d operator*(float64 scalar) const;
	CVector3d operator/(float64 scalar) const;

	bool operator==(const CVector3d& other) const;
	bool operator!=(const CVector3d& other) const;

	float64 LengthSq() const;
	float64 Length() const;
	float64 DistanceSq(const CVector3d& other) const;
	float64 Distance(const CVector3d& other) const;
	float64 Dot(const CVector3d& other) const;
};

#endif // VECTOR3D_H
