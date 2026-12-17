#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UStaticMesh;

    // Super Size: 0x30
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimNotifyState_SpawnActorPhysical : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        TSubclassOf<AActor> SpawnActorClass{}; // 0x30
        FName AttachSocket{}; // 0x38
        UStaticMesh* StaticMeshOverride{}; // 0x40
        FVector LocationOffset{}; // 0x48
        FRotator RotationOffset{}; // 0x54
        FVector Scale{}; // 0x60
        bool bTurnPhysicalAtEnd{}; // 0x6C
        uint8 padding_1[0x3]{}; // 0x6D
        float ActorLifeSpan{}; // 0x70
        uint8 padding_2[0x54]{}; // 0x74

        // Functions.
    };


}
