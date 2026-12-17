#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    class AActor;
    class UAkAudioEvent;
    class UCurveFloat;
    class UCurveVector;
    class UParticleSystem;
    class UStaticMeshComponent;

    // Super Size: 0xD0
    // Size: 0x160 (unaligned: 0x160, alignment: 0x8)
    class RC_UE4SS_SDK_API UObjectLevitateComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        float HoverForce{}; // 0xD0
        float TorqueScale{}; // 0xD4
        float HoverHeight{}; // 0xD8
        float LinearDamping{}; // 0xDC
        float AngularDamping{}; // 0xE0
        uint8 padding_1[0x4]{}; // 0xE4
        UParticleSystem* DefaultLevitateVfx{}; // 0xE8
        UAkAudioEvent* DefaultLevitateSfx{}; // 0xF0
        bool bOverrideEffects{}; // 0xF8
        uint8 padding_2[0x7]{}; // 0xF9
        UParticleSystem* LevitateVfx{}; // 0x100
        UAkAudioEvent* LevitateSfx{}; // 0x108
        UCurveFloat* HoverTargetOffset{}; // 0x110
        UCurveVector* HoverTargetRotation{}; // 0x118
        AActor* Owner{}; // 0x120
        UStaticMeshComponent* LevitateMesh{}; // 0x128
        float SavedHoverHeight{}; // 0x130
        float SavedHoverForce{}; // 0x134
        float SavedMass{}; // 0x138
        uint8 padding_3[0x24]{}; // 0x13C

        // Functions.
    };


}
