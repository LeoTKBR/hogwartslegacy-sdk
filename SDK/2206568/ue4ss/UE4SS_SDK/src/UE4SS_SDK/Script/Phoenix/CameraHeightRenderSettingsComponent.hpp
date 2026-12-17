#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EWorldBaseHeightAffect.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsComponent.hpp>

namespace WSDK
{
    // Super Size: 0xAE0
    // Size: 0xAF0 (unaligned: 0xAE8, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UCameraHeightRenderSettingsComponent : public WSDK::URenderSettingsComponent
    {
    public:
        // Properties.
        float StartEffectHeightMeters{}; // 0xAD8
        float FullEffectHeightMeters{}; // 0xADC
        EWorldBaseHeightAffect Base{}; // 0xAE0
        uint8 padding_1[0x7]{}; // 0xAE1

        // Functions.
    };
    #pragma pack(pop)


}
