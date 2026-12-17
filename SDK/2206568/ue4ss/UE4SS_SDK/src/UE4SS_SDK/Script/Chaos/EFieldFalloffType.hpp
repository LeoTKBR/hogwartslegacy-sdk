#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EFieldFalloffType
    {
        Field_FallOff_None,
        Field_Falloff_Linear,
        Field_Falloff_Inverse,
        Field_Falloff_Squared,
        Field_Falloff_Logarithmic,
        Field_Falloff_Max,
    };
}
