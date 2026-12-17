#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FCharacterBoneProjectionState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FCharacterBoneProjectionState& operator=(const FCharacterBoneProjectionState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Direction{}; // 0x0
        FVector PerpAxis{}; // 0xC
        FVector InWorldPosition{}; // 0x18
        uint8 padding_1[0xC]{}; // 0x24
        FQuat InWorldRotator{}; // 0x30
        FVector InWorldUp{}; // 0x40
        FName OnBone{}; // 0x4C
        FVector InBonePosition{}; // 0x54
        FQuat InBoneRotator{}; // 0x60
        float Age{}; // 0x70
        FVector Forward{}; // 0x74
        bool bForwardValid{}; // 0x80
        uint8 padding_2[0x3]{}; // 0x81
        FVector MovementCohesionPoint{}; // 0x84
        bool bMovementCohesionPoint{}; // 0x90
        bool bProjectionDirty{}; // 0x91
        bool bProjectionValid{}; // 0x92
        bool bHidden{}; // 0x93
        bool bAutoShow{}; // 0x94
        bool bRenderedVisible{}; // 0x95
        bool bRenderTransformDirty{}; // 0x96
        uint8 padding_3[0x9]{}; // 0x97

        // Functions.
    };


}
