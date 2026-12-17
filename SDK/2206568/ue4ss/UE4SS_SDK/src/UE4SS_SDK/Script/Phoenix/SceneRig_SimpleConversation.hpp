#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRig.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Actor.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Bool.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Float.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Int.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_String.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Transform.hpp>

namespace WSDK
{
    class USceneRigProvider;

    // Super Size: 0x238
    // Size: 0x498 (unaligned: 0x498, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRig_SimpleConversation : public WSDK::USceneRig
    {
    public:
        // Properties.
        FSceneRigStage_Actor interactionActor{}; // 0x238
        FSceneRigStage_Actor LocalPlayer{}; // 0x250
        FSceneRigStage_Actor Camera{}; // 0x268
        FSceneRigStage_String DialogueSequenceID{}; // 0x280
        FSceneRigStage_String DialogueEventName{}; // 0x298
        FSceneRigStage_Int DialogueFlags{}; // 0x2B0
        FSceneRigStage_Transform AvatarHead{}; // 0x2C8
        FSceneRigStage_Transform AvatarRoot{}; // 0x2E0
        FSceneRigStage_Transform AvatarRootFinal{}; // 0x2F8
        FSceneRigStage_Transform A1Head{}; // 0x310
        FSceneRigStage_Transform A1Root{}; // 0x328
        FSceneRigStage_Transform A1RootFinal{}; // 0x340
        FSceneRigStage_Bool EnableInitialFadeIn{}; // 0x358
        FSceneRigStage_Bool EnableInitialFadeOut{}; // 0x370
        FSceneRigStage_Bool EnableFinalFadeIn{}; // 0x388
        FSceneRigStage_Bool EnableFinalFadeOut{}; // 0x3A0
        FSceneRigStage_Int SynchronizationMethod{}; // 0x3B8
        FSceneRigStage_Bool EnableLightRig{}; // 0x3D0
        FSceneRigStage_Bool UsesSkyColors{}; // 0x3E8
        FSceneRigStage_Float KeyLightColorTemperature{}; // 0x400
        FSceneRigStage_Float RimLightColorTemperature{}; // 0x418
        FSceneRigStage_Float FillLightColorTemperature{}; // 0x430
        FSceneRigStage_Float KeyLightIntensity{}; // 0x448
        FSceneRigStage_Float RimLightIntensity{}; // 0x460
        FSceneRigStage_Float FillLightIntensity{}; // 0x478
        USceneRigProvider* ActiveSceneRig{}; // 0x490

        // Functions.
    };


}
