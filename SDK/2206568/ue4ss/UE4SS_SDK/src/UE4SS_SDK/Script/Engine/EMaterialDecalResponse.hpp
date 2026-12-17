#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EMaterialDecalResponse
    {
        MDR_None,
        MDR_ColorNormalRoughness,
        MDR_Color,
        MDR_ColorNormal,
        MDR_ColorRoughness,
        MDR_Normal,
        MDR_NormalRoughness,
        MDR_Roughness,
    };
}
