#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRenderSettingsPPScreenSpaceReflections
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FRenderSettingsPPScreenSpaceReflections& operator=(const FRenderSettingsPPScreenSpaceReflections& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_Intensity : 1{}; // 0x0 (0x1)
        uint8 bOverride_Quality : 1{}; // 0x0 (0x2)
        uint8 bOverride_MaxRoughness : 1{}; // 0x0 (0x4)
        uint8 padding_1 : 1{}; // 0x0 (0x8)
        uint8 padding_2 : 1{}; // 0x0 (0x10)
        uint8 padding_3 : 1{}; // 0x0 (0x20)
        uint8 padding_4 : 1{}; // 0x0 (0x40)
        uint8 padding_5 : 1{}; // 0x0 (0x80)
        uint8 padding_6[0x3]{}; // 0x1
        FName Name{}; // 0x4
        float Intensity{}; // 0xC
        float Quality{}; // 0x10
        float MaxRoughness{}; // 0x14

        // Functions.
    };


}
