#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPChromaticAberration.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPGrain.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRenderSettingsPPLensFX
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FRenderSettingsPPLensFX& operator=(const FRenderSettingsPPLensFX& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_VignetteIntensity : 1{}; // 0x0 (0x1)
        uint8 padding_1 : 1{}; // 0x0 (0x2)
        uint8 padding_2 : 1{}; // 0x0 (0x4)
        uint8 padding_3 : 1{}; // 0x0 (0x8)
        uint8 padding_4 : 1{}; // 0x0 (0x10)
        uint8 padding_5 : 1{}; // 0x0 (0x20)
        uint8 padding_6 : 1{}; // 0x0 (0x40)
        uint8 padding_7 : 1{}; // 0x0 (0x80)
        uint8 padding_8[0x3]{}; // 0x1
        FName Name{}; // 0x4
        float VignetteIntensity{}; // 0xC
        FRenderSettingsPPGrain Grain{}; // 0x10
        FRenderSettingsPPChromaticAberration ChromaticAberration{}; // 0x1C

        // Functions.
    };


}
