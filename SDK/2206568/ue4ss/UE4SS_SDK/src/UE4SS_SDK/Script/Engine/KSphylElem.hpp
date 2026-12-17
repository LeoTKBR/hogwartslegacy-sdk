#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/KShapeElem.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FKSphylElem : public WSDK::FKShapeElem
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FKSphylElem& operator=(const FKSphylElem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Center{}; // 0x30
        FRotator Rotation{}; // 0x3C
        float Radius{}; // 0x48
        float Length{}; // 0x4C

        // Functions.
    };


}
