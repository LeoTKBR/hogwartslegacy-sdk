#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRenderSettingsPPMotionBlur
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FRenderSettingsPPMotionBlur& operator=(const FRenderSettingsPPMotionBlur& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_Amount : 1{}; // 0x0 (0x1)
        uint8 bOverride_Max : 1{}; // 0x0 (0x2)
        uint8 bOverride_PerObjectSize : 1{}; // 0x0 (0x4)
        uint8 padding_1 : 1{}; // 0x0 (0x8)
        uint8 padding_2 : 1{}; // 0x0 (0x10)
        uint8 padding_3 : 1{}; // 0x0 (0x20)
        uint8 padding_4 : 1{}; // 0x0 (0x40)
        uint8 padding_5 : 1{}; // 0x0 (0x80)
        uint8 padding_6[0x3]{}; // 0x1
        FName Name{}; // 0x4
        float Amount{}; // 0xC
        float Max{}; // 0x10
        float PerObjectSize{}; // 0x14

        // Functions.
    };


}
