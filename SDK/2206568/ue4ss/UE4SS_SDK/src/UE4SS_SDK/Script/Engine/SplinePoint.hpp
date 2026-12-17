#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ESplinePointType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x44 (unaligned: 0x44, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSplinePoint
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x44;
        }

        FSplinePoint& operator=(const FSplinePoint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float InputKey{}; // 0x0
        FVector Position{}; // 0x4
        FVector ArriveTangent{}; // 0x10
        FVector LeaveTangent{}; // 0x1C
        FRotator Rotation{}; // 0x28
        FVector Scale{}; // 0x34
        TEnumAsByte<ESplinePointType::Type> Type{}; // 0x40
        uint8 padding_1[0x3]{}; // 0x41

        // Functions.
    };


}
