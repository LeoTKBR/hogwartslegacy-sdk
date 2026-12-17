#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FExperienceChange
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FExperienceChange& operator=(const FExperienceChange& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 ExperiencePoints{}; // 0x0
        int32 ExperienceLevelStartPoints{}; // 0x4
        int32 ExperienceLevelEndPoints{}; // 0x8
        int32 ExperienceLevel{}; // 0xC
        bool ExperienceLevelChanged{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11
        int32 PreviousExperiencePoints{}; // 0x14
        int32 PreviousExperienceLevelStartPoint{}; // 0x18
        int32 PreviousExperienceLevelEndPoints{}; // 0x1C

        // Functions.
    };


}
