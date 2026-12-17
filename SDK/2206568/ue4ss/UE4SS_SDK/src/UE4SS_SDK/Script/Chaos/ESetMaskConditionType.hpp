#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum ESetMaskConditionType
    {
        Field_Set_Always,
        Field_Set_IFF_NOT_Interior,
        Field_Set_IFF_NOT_Exterior,
        Field_MaskCondition_Max,
    };
}
