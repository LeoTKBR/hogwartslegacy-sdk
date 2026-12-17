#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum SkeletalMeshTerminationCriterion
    {
        SMTC_NumOfTriangles,
        SMTC_NumOfVerts,
        SMTC_TriangleOrVert,
        SMTC_AbsNumOfTriangles,
        SMTC_AbsNumOfVerts,
        SMTC_AbsTriangleOrVert,
    };
}
