#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPAmbientOcclusionAdvanced.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UTextureCube;

    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRenderSettingsPPAmbient
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FRenderSettingsPPAmbient& operator=(const FRenderSettingsPPAmbient& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_AmbientOcclusionIntensity : 1{}; // 0x0 (0x1)
        uint8 bOverride_AmbientOcclusionRadius : 1{}; // 0x0 (0x2)
        uint8 bOverride_AmbientCubemapTint : 1{}; // 0x0 (0x4)
        uint8 bOverride_AmbientCubemapIntensity : 1{}; // 0x0 (0x8)
        uint8 padding_1 : 1{}; // 0x0 (0x10)
        uint8 padding_2 : 1{}; // 0x0 (0x20)
        uint8 padding_3 : 1{}; // 0x0 (0x40)
        uint8 padding_4 : 1{}; // 0x0 (0x80)
        uint8 padding_5[0x3]{}; // 0x1
        FName Name{}; // 0x4
        float AmbientOcclusionIntensity{}; // 0xC
        float AmbientOcclusionRadius{}; // 0x10
        FRenderSettingsPPAmbientOcclusionAdvanced AdvancedAO{}; // 0x14
        UTextureCube* AmbientCubemap{}; // 0x40
        FLinearColor AmbientCubemapTint{}; // 0x48
        float AmbientCubemapIntensity{}; // 0x58
        uint8 padding_6[0x4]{}; // 0x5C

        // Functions.
    };


}
