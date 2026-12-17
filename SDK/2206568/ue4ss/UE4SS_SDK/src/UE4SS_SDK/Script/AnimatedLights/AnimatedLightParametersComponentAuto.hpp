#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimatedLights/AnimatedLightParametersComponentBase.hpp>

namespace WSDK
{
    class ULightComponent;

    // Super Size: 0x220
    // Size: 0x230 (unaligned: 0x230, alignment: 0x10)
    class RC_UE4SS_SDK_API UAnimatedLightParametersComponentAuto : public WSDK::UAnimatedLightParametersComponentBase
    {
    public:
        // Properties.
        ULightComponent* ForceLightComponent{}; // 0x220
        bool bUseForceLightComponent{}; // 0x228
        uint8 padding_1[0x7]{}; // 0x229

        // Functions.
    };


}
