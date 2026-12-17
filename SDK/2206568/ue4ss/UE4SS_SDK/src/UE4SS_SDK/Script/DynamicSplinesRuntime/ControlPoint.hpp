#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x10)
    struct RC_UE4SS_SDK_API FControlPoint
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FControlPoint& operator=(const FControlPoint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector4 Position{}; // 0x0
        FVector4 normal{}; // 0x10
        FVector4 ArriveTangent{}; // 0x20
        FVector4 LeaveTangent{}; // 0x30

        // Functions.
    };


}
