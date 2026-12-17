#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/BlendableDirLightPseudoFadeIntervalBase.hpp>
#include <UE4SS_SDK/Script/DayNight/DirLightPseudoFadeCustomBlendableInterval.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBlendableDirLightPseudoFadeCustomBlendableInterval : public WSDK::UBlendableDirLightPseudoFadeIntervalBase
    {
    public:
        // Properties.
        FDirLightPseudoFadeCustomBlendableInterval Sun{}; // 0x38
        FDirLightPseudoFadeCustomBlendableInterval Moon{}; // 0x78

        // Functions.
    };


}
