#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2C (unaligned: 0x2C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRenderSettingsPPDepthOfField
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C;
        }

        FRenderSettingsPPDepthOfField& operator=(const FRenderSettingsPPDepthOfField& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_SensorWidth : 1{}; // 0x0 (0x1)
        uint8 bOverride_FocalDistance : 1{}; // 0x0 (0x2)
        uint8 bOverride_DepthBlurAmount : 1{}; // 0x0 (0x4)
        uint8 bOverride_DepthBlurRadius : 1{}; // 0x0 (0x8)
        uint8 bOverride_Occlusion : 1{}; // 0x0 (0x10)
        uint8 bOverride_Fstop : 1{}; // 0x0 (0x20)
        uint8 bOverride_MinFstop : 1{}; // 0x0 (0x40)
        uint8 bOverride_BladeCount : 1{}; // 0x0 (0x80)
        uint8 padding_1[0x3]{}; // 0x1
        FName Name{}; // 0x4
        float SensorWidth{}; // 0xC
        float FocalDistance{}; // 0x10
        float DepthBlurAmount{}; // 0x14
        float DepthBlurRadius{}; // 0x18
        float Occlusion{}; // 0x1C
        float Fstop{}; // 0x20
        float MinFstop{}; // 0x24
        int32 BladeCount{}; // 0x28

        // Functions.
    };


}
