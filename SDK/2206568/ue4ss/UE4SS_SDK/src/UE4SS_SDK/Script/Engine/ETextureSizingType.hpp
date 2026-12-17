#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum ETextureSizingType
    {
        TextureSizingType_UseSingleTextureSize,
        TextureSizingType_UseAutomaticBiasedSizes,
        TextureSizingType_UseManualOverrideTextureSize,
        TextureSizingType_UseSimplygonAutomaticSizing,
    };
}
