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

    // Super Size: 0x30
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimNotify_BlueprintSpawn : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        TSubclassOf<AActor> BlueprintActor{}; // 0x30
        FName ParentSocketName{}; // 0x38
        FName ChildSocketName{}; // 0x40
        FVector LocationOffset{}; // 0x48
        FRotator RotationOffset{}; // 0x54
        uint8 padding_1[0x28]{}; // 0x60

        // Functions.
    };


}
