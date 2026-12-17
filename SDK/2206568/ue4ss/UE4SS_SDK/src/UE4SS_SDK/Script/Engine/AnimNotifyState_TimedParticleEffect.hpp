#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UParticleSystem;

    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimNotifyState_TimedParticleEffect : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        UParticleSystem* PSTemplate{}; // 0x30
        FName SocketName{}; // 0x38
        FVector LocationOffset{}; // 0x40
        FRotator RotationOffset{}; // 0x4C
        bool bDestroyAtEnd{}; // 0x58
        uint8 padding_1[0x7]{}; // 0x59

        // Functions.
    };


}
