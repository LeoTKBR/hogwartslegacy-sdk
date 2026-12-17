#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCentaurRepositionDescriptor
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FCentaurRepositionDescriptor& operator=(const FCentaurRepositionDescriptor& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector2D RepositionToTargetRange{}; // 0x0
        FVector2D HoldPositionTargetRange{}; // 0x8
        float IdealTargetRange{}; // 0x10
        FVector2D HeadingToTargetRange{}; // 0x14
        float RepositionTimeout{}; // 0x1C

        // Functions.
    };


}
