#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FWorldFXSpawnOverrideTransform
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FWorldFXSpawnOverrideTransform& operator=(const FWorldFXSpawnOverrideTransform& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Position{}; // 0x0
        FRotator Rotator{}; // 0xC
        FVector Scale{}; // 0x18
        bool bOverride_Position{}; // 0x24
        bool bOverride_Rotator{}; // 0x25
        bool bOverride_Scale{}; // 0x26
        uint8 padding_1[0x1]{}; // 0x27

        // Functions.
    };


}
