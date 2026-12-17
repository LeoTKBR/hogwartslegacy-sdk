#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueConversationReference.hpp>
#include <UE4SS_SDK/Script/Phoenix/EConversationImport.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESynchronizeMethod.hpp>
#include <UE4SS_SDK/Script/Phoenix/StoryGraph_Conversation_CameraFilter.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRig_StoryGraph.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UBaseArchitectAsset;
    class UNameProvider;
    class USceneRigProvider;
    class UTransformProvider;

    // Super Size: 0x80
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API UStoryGraph_Conversation : public WSDK::UTimeRig_StoryGraph
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x80
        EConversationImport ArticyImport{}; // 0xA0
        uint8 padding_2[0x7]{}; // 0xA1
        FDialogueConversationReference ArticyConversation{}; // 0xA8
        USceneRigProvider* AmbientSceneRig{}; // 0xB8
        USceneRigProvider* DefaultConversationSR{}; // 0xC0
        TArray<UBaseArchitectAsset*> LookupAssets{}; // 0xC8
        bool bEnableInitialFadeOut{}; // 0xD8
        bool bEnableInitialFadeIn{}; // 0xD9
        bool bEnableFinalFadeOut{}; // 0xDA
        bool bEnableFinalFadeIn{}; // 0xDB
        uint8 padding_3[0x4]{}; // 0xDC
        UNameProvider* ConversationPreset{}; // 0xE0
        UTransformProvider* NpcStart{}; // 0xE8
        UTransformProvider* PlayerFinish{}; // 0xF0
        TArray<FStoryGraph_Conversation_CameraFilter> CameraFilters{}; // 0xF8
        bool bEnableImpliedFacialEmotions{}; // 0x108
        ESynchronizeMethod SynchronizationMethod{}; // 0x109
        bool bEnableLightRig{}; // 0x10A
        bool bUsesSkyColors{}; // 0x10B
        float KeyLightColorTemperature{}; // 0x10C
        float RimLightColorTemperature{}; // 0x110
        float FillLightColorTemperature{}; // 0x114
        float KeyLightIntensity{}; // 0x118
        float RimLightIntensity{}; // 0x11C
        float FillLightIntensity{}; // 0x120
        uint32 LastBuiltEventHash{}; // 0x124
        bool RebuildEdStoryGraph{}; // 0x128
        uint8 padding_4[0x7]{}; // 0x129

        // Functions.
    };


}
