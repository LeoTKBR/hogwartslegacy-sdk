#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/SceneRig/ESceneRigCameraProxyActor_ValidCameraType.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigProxyActor.hpp>

namespace WSDK
{
    class UNameProvider;

    // Super Size: 0x80
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigCameraProxyActor : public WSDK::USceneRigProxyActor
    {
    public:
        // Properties.
        UNameProvider* RegisteredCameraName{}; // 0x80
        bool RegisterCamera{}; // 0x88
        bool CheckObstructions{}; // 0x89
        bool CheckTransitions{}; // 0x8A
        uint8 padding_1[0x5]{}; // 0x8B
        FGameplayTagContainer RegisteredTags{}; // 0x90
        ESceneRigCameraProxyActor_ValidCameraType ValidCameraType{}; // 0xB0
        uint8 padding_2[0x7]{}; // 0xB1

        // Functions.
    };


}
