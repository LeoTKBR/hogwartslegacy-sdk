#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSubTrackGroup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FSubTrackGroup& operator=(const FSubTrackGroup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString GroupName{}; // 0x0
        TArray<int32> TrackIndices{}; // 0x10
        uint8 bIsCollapsed : 1{}; // 0x20 (0x1)
        uint8 bIsSelected : 1{}; // 0x20 (0x2)
        uint8 padding_1[0x7]{}; // 0x21

        // Functions.
    };


}
