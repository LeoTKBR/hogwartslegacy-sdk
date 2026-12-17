#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0xC
    // Size: 0x10 (unaligned: 0x10, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FPlane : public WSDK::FVector
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FPlane& operator=(const FPlane& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float W{}; // 0xC

        // Functions.
    };


}
