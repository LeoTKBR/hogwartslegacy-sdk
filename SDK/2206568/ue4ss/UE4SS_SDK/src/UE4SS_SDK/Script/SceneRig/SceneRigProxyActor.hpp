#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/ESceneRigProxyActor_PlatformHide.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStageRole.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigElement.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UActorProvider;
    class UTimeRigElement;

    // Super Size: 0x50
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigProxyActor : public WSDK::UTimeRigElement
    {
    public:
        // Properties.
        FSceneRigStageRole Role{}; // 0x50
        UActorProvider* Actor{}; // 0x58
        bool bInterestPoint{}; // 0x60
        bool ShouldHoldDuringInitialization{}; // 0x61
        uint8 padding_1[0x6]{}; // 0x62
        TArray<UTimeRigElement*> ChildElements{}; // 0x68
        ESceneRigProxyActor_PlatformHide HideOnPlatforms{}; // 0x78
        uint8 padding_2[0x7]{}; // 0x79

        // Functions.
    };


}
