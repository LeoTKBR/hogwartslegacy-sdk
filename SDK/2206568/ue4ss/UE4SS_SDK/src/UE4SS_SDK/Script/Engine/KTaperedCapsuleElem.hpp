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
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FKTaperedCapsuleElem : public WSDK::FKShapeElem
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FKTaperedCapsuleElem& operator=(const FKTaperedCapsuleElem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Center{}; // 0x30
        FRotator Rotation{}; // 0x3C
        float Radius0{}; // 0x48
        float Radius1{}; // 0x4C
        float Length{}; // 0x50
        uint8 padding_1[0x4]{}; // 0x54

        // Functions.
    };


}
