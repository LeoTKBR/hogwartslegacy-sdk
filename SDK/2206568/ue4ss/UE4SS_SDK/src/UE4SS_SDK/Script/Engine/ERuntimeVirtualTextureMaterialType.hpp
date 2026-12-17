#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERuntimeVirtualTextureMaterialType : uint8
    {
        BaseColor,
        BaseColor_Normal_DEPRECATED,
        BaseColor_Normal_Specular,
        BaseColor_Normal_Specular_YCoCg,
        BaseColor_Normal_Specular_Mask_YCoCg,
        WorldHeight,
        Count,
    };
}
