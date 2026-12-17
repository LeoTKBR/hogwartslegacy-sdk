#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightingBlendableInputType.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingBlendable.hpp>

namespace WSDK
{
    class UDirectionalLightDirection;
    class UDirectionalLightParams;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightingBlendableSecondaryLight : public WSDK::UGlobalLightingBlendable
    {
    public:
        // Properties.
        UDirectionalLightDirection* SecondaryDirectionalLightDirection{}; // 0x28
        UDirectionalLightParams* SecondaryDirectionalLightParameters{}; // 0x30
        EGlobalLightingBlendableInputType OverrideSource{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39

        // Functions.
    };


}
