#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FTwoVectors
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FTwoVectors& operator=(const FTwoVectors& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector v1{}; // 0x0
        FVector v2{}; // 0xC

        // Functions.
    };


}
