#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Plane.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x10)
    struct RC_UE4SS_SDK_API FMatrix
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FMatrix& operator=(const FMatrix& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPlane XPlane{}; // 0x0
        FPlane YPlane{}; // 0x10
        FPlane ZPlane{}; // 0x20
        FPlane WPlane{}; // 0x30

        // Functions.
    };


}
