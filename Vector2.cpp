//===----------------------------------------------------------------------===//
//
// Part of the mathsfury, under the MIT License.
// See LICENSE for license information.
// SPDX-License-Identifier: MIT
//
//===----------------------------------------------------------------------===//

#include "Maths.h"
#include "Vector2.h"
#include "dbg.h"

float32& CVector2::operator[](int32 index)
{
	Assert(index >= 0 && index < 2);

	return (&m_X)[index];
}

const float32& CVector2::operator[](int32 index) const
{
	Assert(index >= 0 && index < 2);

	return (&m_X)[index];
}

float32 CVector2::Length() const
{
	return CMaths::Sqrt(LengthSq());
}

float32 CVector2::Distance(const CVector2& other) const
{
	return CMaths::Sqrt(DistanceSq(other));
}