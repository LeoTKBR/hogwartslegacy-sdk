#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsPositionOrientation.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x80 (unaligned: 0x80, alignment: 0x10)
    struct RC_UE4SS_SDK_API FEnvironmentalGlobalsPositionOrientationVelocity : public WSDK::FEnvironmentalGlobalsPositionOrientation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FEnvironmentalGlobalsPositionOrientationVelocity& operator=(const FEnvironmentalGlobalsPositionOrientationVelocity& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Velocity{}; // 0x58
        FVector VelocityDir{}; // 0x64
        float Speed{}; // 0x70
        uint8 padding_1[0xC]{}; // 0x74

        // Functions.
    };


}
