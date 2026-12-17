#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRenderSettingsPPColorCorrection
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FRenderSettingsPPColorCorrection& operator=(const FRenderSettingsPPColorCorrection& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_Saturation : 1{}; // 0x0 (0x1)
        uint8 bOverride_Contrast : 1{}; // 0x0 (0x2)
        uint8 bOverride_Gamma : 1{}; // 0x0 (0x4)
        uint8 bOverride_Gain : 1{}; // 0x0 (0x8)
        uint8 bOverride_Offset : 1{}; // 0x0 (0x10)
        uint8 padding_1 : 1{}; // 0x0 (0x20)
        uint8 padding_2 : 1{}; // 0x0 (0x40)
        uint8 padding_3 : 1{}; // 0x0 (0x80)
        uint8 padding_4[0xF]{}; // 0x1
        FVector4 Saturation{}; // 0x10
        FVector4 Contrast{}; // 0x20
        FVector4 Gamma{}; // 0x30
        FVector4 Gain{}; // 0x40
        FVector4 Offset{}; // 0x50

        // Functions.
    };


}
