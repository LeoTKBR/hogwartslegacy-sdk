#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogParams.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogSecondParametersOverride.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UExpHeightFogParamsOverrideSecond : public WSDK::UExpHeightFogParams
    {
    public:
        // Properties.
        FExpHeightFogSecondParametersOverride Second{}; // 0x30

        // Functions.
    };


}
