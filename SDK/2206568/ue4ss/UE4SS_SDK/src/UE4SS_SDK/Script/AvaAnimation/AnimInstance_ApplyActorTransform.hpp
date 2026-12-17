#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/AnimInstance.hpp>

namespace WSDK
{
    // Super Size: 0x2C0
    // Size: 0x300 (unaligned: 0x300, alignment: 0x10)
    class RC_UE4SS_SDK_API UAnimInstance_ApplyActorTransform : public WSDK::UAnimInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x2B8
        FTransform ActorInWorldSpace{}; // 0x2C0
        bool ShouldSetActorInWorldSpace{}; // 0x2F0
        uint8 padding_2[0xF]{}; // 0x2F1

        // Functions.
    };


}
