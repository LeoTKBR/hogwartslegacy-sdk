#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FUpdateLevelVisibilityLevelInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FUpdateLevelVisibilityLevelInfo& operator=(const FUpdateLevelVisibilityLevelInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName PackageName{}; // 0x0
        FName Filename{}; // 0x8
        uint8 bIsVisible : 1{}; // 0x10 (0x1)
        uint8 padding_1[0x3]{}; // 0x11

        // Functions.
    };


}
