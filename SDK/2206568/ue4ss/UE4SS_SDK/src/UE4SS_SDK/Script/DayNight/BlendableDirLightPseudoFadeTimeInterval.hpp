#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/BlendableDirLightPseudoFadeIntervalBase.hpp>
#include <UE4SS_SDK/Script/DayNight/DirLightPseudoFadeTimeInterval.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UBlendableDirLightPseudoFadeTimeInterval : public WSDK::UBlendableDirLightPseudoFadeIntervalBase
    {
    public:
        // Properties.
        FDirLightPseudoFadeTimeInterval Sun{}; // 0x38
        FDirLightPseudoFadeTimeInterval Moon{}; // 0x54

        // Functions.
    };


}
