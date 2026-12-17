#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigCoordinate.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FTimeRigCursor
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FTimeRigCursor& operator=(const FTimeRigCursor& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTimeRigCoordinate PreviousTime{}; // 0x0
        FTimeRigCoordinate CurrentTime{}; // 0x4

        // Functions.
    };


}
