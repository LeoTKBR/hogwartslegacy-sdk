#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EInterpCurveMode
    {
        CIM_Linear,
        CIM_CurveAuto,
        CIM_Constant,
        CIM_CurveUser,
        CIM_CurveBreak,
        CIM_CurveAutoClamped,
    };
}
