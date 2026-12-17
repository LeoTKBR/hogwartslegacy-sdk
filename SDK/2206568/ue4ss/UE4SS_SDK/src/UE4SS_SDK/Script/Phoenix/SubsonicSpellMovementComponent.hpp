#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionMovementComponent.hpp>

namespace WSDK
{
    // Super Size: 0x1F0
    // Size: 0x210 (unaligned: 0x210, alignment: 0x10)
    class RC_UE4SS_SDK_API USubsonicSpellMovementComponent : public WSDK::UMunitionMovementComponent
    {
    public:
        // Properties.
        float MinHomingDistance{}; // 0x1F0
        float MaxHomingDistance{}; // 0x1F4
        float MinHomingRotationSpeed{}; // 0x1F8
        float MaxHomingRotationSpeed{}; // 0x1FC
        uint8 padding_1[0x10]{}; // 0x200

        // Functions.
    };


}
