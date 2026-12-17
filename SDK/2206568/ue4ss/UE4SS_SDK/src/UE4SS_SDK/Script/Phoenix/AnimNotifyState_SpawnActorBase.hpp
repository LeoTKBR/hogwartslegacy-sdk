#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UCurveFloat;

    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimNotifyState_SpawnActorBase : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        FName AttachSocket{}; // 0x30
        UCurveFloat* AlphaCurve{}; // 0x38
        AActor* SpawnedActor{}; // 0x40
        uint8 padding_1[0x8]{}; // 0x48

        // Functions.
    };


}
