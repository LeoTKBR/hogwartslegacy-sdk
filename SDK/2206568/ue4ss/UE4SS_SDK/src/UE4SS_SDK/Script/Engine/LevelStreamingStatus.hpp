#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLevelStreamingStatus
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FLevelStreamingStatus& operator=(const FLevelStreamingStatus& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName PackageName{}; // 0x0
        uint8 bShouldBeLoaded : 1{}; // 0x8 (0x1)
        uint8 bShouldBeVisible : 1{}; // 0x8 (0x2)
        uint8 padding_1 : 1{}; // 0x8 (0x4)
        uint8 padding_2 : 1{}; // 0x8 (0x8)
        uint8 padding_3 : 1{}; // 0x8 (0x10)
        uint8 padding_4 : 1{}; // 0x8 (0x20)
        uint8 padding_5 : 1{}; // 0x8 (0x40)
        uint8 padding_6 : 1{}; // 0x8 (0x80)
        uint8 padding_7[0x3]{}; // 0x9
        uint32 LODIndex{}; // 0xC

        // Functions.
    };


}
