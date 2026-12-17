#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGizmoVec2ParameterChange
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FGizmoVec2ParameterChange& operator=(const FGizmoVec2ParameterChange& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector2D InitialValue{}; // 0x0
        FVector2D CurrentValue{}; // 0x8

        // Functions.
    };


}
