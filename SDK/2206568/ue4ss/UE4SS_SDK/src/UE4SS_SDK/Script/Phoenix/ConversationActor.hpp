#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Actor.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Bool.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Float.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Int.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_String.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Transform.hpp>
#include <UE4SS_SDK/Script/SceneRig/StoryGraphActor.hpp>

namespace WSDK
{
    // Super Size: 0x538
    // Size: 0x868 (unaligned: 0x868, alignment: 0x8)
    class RC_UE4SS_SDK_API AConversationActor : public WSDK::AStoryGraphActor
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x538
        FSceneRigStage_Actor interactionActor{}; // 0x550
        FSceneRigStage_Actor LocalPlayer{}; // 0x568
        FSceneRigStage_Actor Camera{}; // 0x580
        FSceneRigStage_String DialogueSequenceID{}; // 0x598
        FSceneRigStage_String DialogueEventName{}; // 0x5B0
        FSceneRigStage_Int DialogueFlags{}; // 0x5C8
        FSceneRigStage_Transform AvatarHead{}; // 0x5E0
        FSceneRigStage_Transform AvatarRoot{}; // 0x5F8
        FSceneRigStage_Transform AvatarRootFinal{}; // 0x610
        FSceneRigStage_Transform A1Head{}; // 0x628
        FSceneRigStage_Transform A1Root{}; // 0x640
        FSceneRigStage_Transform A1RootFinal{}; // 0x658
        FSceneRigStage_Bool EnableInitialFadeOut{}; // 0x670
        FSceneRigStage_Bool EnableInitialFadeIn{}; // 0x688
        FSceneRigStage_Bool EnableFinalFadeOut{}; // 0x6A0
        FSceneRigStage_Bool EnableFinalFadeIn{}; // 0x6B8
        FSceneRigStage_Int SynchronizationMethod{}; // 0x6D0
        FSceneRigStage_Bool EnableLightRig{}; // 0x6E8
        FSceneRigStage_Bool UsesSkyColors{}; // 0x700
        FSceneRigStage_Float KeyLightColorTemperature{}; // 0x718
        FSceneRigStage_Float RimLightColorTemperature{}; // 0x730
        FSceneRigStage_Float FillLightColorTemperature{}; // 0x748
        FSceneRigStage_Float KeyLightIntensity{}; // 0x760
        FSceneRigStage_Float RimLightIntensity{}; // 0x778
        FSceneRigStage_Float FillLightIntensity{}; // 0x790
        uint8 padding_2[0xC0]{}; // 0x7A8

        // Functions.
    };


}
