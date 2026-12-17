#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Actor.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Bool.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Float.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Int.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_String.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Transform.hpp>

namespace WSDK
{
    class USceneRigProvider;

    // Super Size: 0x180
    // Size: 0x3B0 (unaligned: 0x3B0, alignment: 0x10)
    class RC_UE4SS_SDK_API USceneRigStage_SimpleConversation : public WSDK::USceneRigStage
    {
    public:
        // Properties.
        FSceneRigStage_Actor interactionActor{}; // 0x178
        FSceneRigStage_Actor LocalPlayer{}; // 0x190
        FSceneRigStage_Actor Camera{}; // 0x1A8
        FSceneRigStage_String DialogueSequenceID{}; // 0x1C0
        FSceneRigStage_String DialogueEventName{}; // 0x1D8
        FSceneRigStage_Int DialogueFlags{}; // 0x1F0
        FSceneRigStage_Transform AvatarHead{}; // 0x208
        FSceneRigStage_Transform AvatarRoot{}; // 0x220
        FSceneRigStage_Transform A1Head{}; // 0x238
        FSceneRigStage_Transform A1Root{}; // 0x250
        FSceneRigStage_Bool EnableInitialFadeIn{}; // 0x268
        FSceneRigStage_Bool EnableInitialFadeOut{}; // 0x280
        FSceneRigStage_Bool EnableFinalFadeIn{}; // 0x298
        FSceneRigStage_Bool EnableFinalFadeOut{}; // 0x2B0
        FSceneRigStage_Int SynchronizationMethod{}; // 0x2C8
        FSceneRigStage_Bool EnableLightRig{}; // 0x2E0
        FSceneRigStage_Bool UsesSkyColors{}; // 0x2F8
        FSceneRigStage_Float KeyLightColorTemperature{}; // 0x310
        FSceneRigStage_Float RimLightColorTemperature{}; // 0x328
        FSceneRigStage_Float FillLightColorTemperature{}; // 0x340
        FSceneRigStage_Float KeyLightIntensity{}; // 0x358
        FSceneRigStage_Float RimLightIntensity{}; // 0x370
        FSceneRigStage_Float FillLightIntensity{}; // 0x388
        USceneRigProvider* ActiveSceneRig{}; // 0x3A0
        uint8 padding_1[0x8]{}; // 0x3A8

        // Functions.
    };


}
