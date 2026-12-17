#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/ConversationOption.hpp>
#include <UE4SS_SDK/Script/Phoenix/EConversationType.hpp>
#include <UE4SS_SDK/Script/Phoenix/StaticConversationRegistrationPerUser.hpp>
#include <UE4SS_SDK/Script/Phoenix/StaticVendorEntry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UConversationComponent;
    class UConversationState;
    class USceneRig_SimpleConversation;
    class UScheduledEntity;
    class UStationArchitectAsset;
    class UStoryGraph_Conversation;
    class UTimeRig_StoryGraphNode;

    // Super Size: 0xD0
    // Size: 0x6F0 (unaligned: 0x6F0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UConversationComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0xA8]{}; // 0xD0
        UConversationState* ConversationState{}; // 0x178
        TMap<FName, UConversationState*> PreInitializedConversationMap{}; // 0x180
        TWeakObjectPtr<UScheduledEntity> RequestingFleshForSE{}; // 0x1D0
        TWeakObjectPtr<AActor> RequestingInteractionActor{}; // 0x1D8
        uint8 padding_2[0x200]{}; // 0x1E0
        TMap<FName, UStoryGraph_Conversation*> VendorConditionalConversationMap{}; // 0x3E0
        uint8 padding_3[0x210]{}; // 0x430
        TArray<FStaticConversationRegistrationPerUser> StaticRegistrations{}; // 0x640
        uint8 padding_4[0x8]{}; // 0x650
        UStationArchitectAsset* ConversationSceneRigs{}; // 0x658
        USceneRig_SimpleConversation* PresentChoicesSR{}; // 0x660
        UStoryGraph_Conversation* VendorStoryGraph{}; // 0x668
        TArray<FStaticVendorEntry> StaticVendorEntries{}; // 0x670
        uint8 padding_5[0x70]{}; // 0x680

        // Functions.
        static void UnregisterConversation(FName CharacterID, FName ConversationID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConversationComponent:UnregisterConversation", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ConversationComponent")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ConversationID, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void UnregisterAllConversation(FName CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConversationComponent:UnregisterAllConversation", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ConversationComponent")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool StartConversationWithAssetBP(FName CharacterID, FName ConversationID, UStoryGraph_Conversation* ConversationAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConversationComponent:StartConversationWithAssetBP", 25)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ConversationComponent")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ConversationID, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ConversationAsset, UStoryGraph_Conversation*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool StartConversationWithActorBP(AActor* interactionActor, FName ConversationID, FScriptDelegate OnConversationStarted, FScriptDelegate OnConversationFinished)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConversationComponent:StartConversationWithActorBP", 49)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ConversationComponent")
            UE_COPY_PROPERTY_CUSTOM(interactionActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ConversationID, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OnConversationStarted, FScriptDelegate, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OnConversationFinished, FScriptDelegate, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        static bool StartConversationBP(FName CharacterID, FName ConversationID, FScriptDelegate OnConversationStarted, FScriptDelegate OnConversationFinished)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConversationComponent:StartConversationBP", 49)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ConversationComponent")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ConversationID, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OnConversationStarted, FScriptDelegate, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OnConversationFinished, FScriptDelegate, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        void SetBranchIDStateUsed(FName BranchID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConversationComponent:SetBranchIDStateUsed", 8)
            UE_COPY_PROPERTY_CUSTOM(BranchID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        static void RegisterVendorConversationBP(AActor* InteractingActor, UConversationComponent* ConversationComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConversationComponent:RegisterVendorConversationBP", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ConversationComponent")
            UE_COPY_PROPERTY_CUSTOM(InteractingActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ConversationComponent, UConversationComponent*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RegisterConversationNoCallbacksBP(FName CharacterID, FName ConversationID, EConversationType ConversationType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConversationComponent:RegisterConversationNoCallbacksBP", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ConversationComponent")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ConversationID, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ConversationType, EConversationType, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RegisterConversationBP(FName CharacterID, FName ConversationID, FScriptDelegate OnConversationStarted, FScriptDelegate OnConversationFinished, EConversationType ConversationType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConversationComponent:RegisterConversationBP", 49)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ConversationComponent")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ConversationID, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OnConversationStarted, FScriptDelegate, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OnConversationFinished, FScriptDelegate, 0x20)
            UE_COPY_PROPERTY_CUSTOM(ConversationType, EConversationType, 0x30)
            UE_CALL_STATIC_FUNCTION()
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConversationComponent:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnDialogueEventComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConversationComponent:OnDialogueEventComplete", 0)
            UE_CALL_FUNCTION()
        }
        static bool NewConversations()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConversationComponent:NewConversations", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ConversationComponent")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static UConversationState* GetCurrentConversation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConversationComponent:GetCurrentConversation", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ConversationComponent")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UConversationState*, 0x0)
        }
        bool GetConversationOptions(AActor* interactionActor, FName CharacterID, UTimeRig_StoryGraphNode* SGNode, TArray<FConversationOption>& UIParameters, TArray<FName>& BranchIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConversationComponent:GetConversationOptions", 57)
            UE_COPY_PROPERTY_CUSTOM(interactionActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SGNode, UTimeRig_StoryGraphNode*, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(UIParameters, TArray<FConversationOption>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(BranchIDs, TArray<FName>, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x38)
        }
        bool GetConversationLastLineID(UTimeRig_StoryGraphNode* SGNode, FName& LastLineID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConversationComponent:GetConversationLastLineID", 17)
            UE_COPY_PROPERTY_CUSTOM(SGNode, UTimeRig_StoryGraphNode*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LastLineID, FName, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static UConversationComponent* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConversationComponent:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ConversationComponent")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UConversationComponent*, 0x0)
        }
        static void BindGenericConversationStart(FScriptDelegate& OnConversationStarted)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConversationComponent:BindGenericConversationStart", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ConversationComponent")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OnConversationStarted, FScriptDelegate, 0x0)
        }
        static void BindGenericConversationFinish(FScriptDelegate& OnConversationFinished)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConversationComponent:BindGenericConversationFinish", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ConversationComponent")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OnConversationFinished, FScriptDelegate, 0x0)
        }
        bool BeginInteraction(AActor* interactionActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConversationComponent:BeginInteraction", 9)
            UE_COPY_PROPERTY_CUSTOM(interactionActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool AnyQueuedConversations()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConversationComponent:AnyQueuedConversations", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ConversationComponent")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
