#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCompressedTrack
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FCompressedTrack& operator=(const FCompressedTrack& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<uint8> ByteStream{}; // 0x0
        TArray<float> Times{}; // 0x10
        float Mins[3]{}; // 0x20
        float Ranges[3]{}; // 0x2C

        // Functions.
    };


}
