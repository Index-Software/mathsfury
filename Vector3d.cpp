//===----------------------------------------------------------------------===//
//
// Part of the mathsfury, under the MIT License.
// See LICENSE for license information.
// SPDX-License-Identifier: MIT
//
//===----------------------------------------------------------------------===//

#include "Vector3d.h"
#include "dbg.h"

float64& CVector3d::operator[](int32 index)
{
	Assert(index >= 0 && index < 3);

	return (&m_X)[index];
}

const float64& CVector3d::operator[](int32 index) const
{
	Assert(index >= 0 && index < 3);

	return (&m_X)[index];
}