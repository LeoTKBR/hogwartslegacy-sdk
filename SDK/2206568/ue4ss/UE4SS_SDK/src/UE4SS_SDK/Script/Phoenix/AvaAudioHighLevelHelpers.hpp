#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UAvaAudioHighLevelHelpers : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void UnregisterForcedACKWitness(FName CharacterID, bool bUnregisterAll)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioHighLevelHelpers:UnregisterForcedACKWitness", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioHighLevelHelpers")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUnregisterAll, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void UnregisterExclusiveMissionDialogue(FName& CharacterID, FString& ExclusiveEventNamePattern, FName& FromMissionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioHighLevelHelpers:UnregisterExclusiveMissionDialogue", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioHighLevelHelpers")
            UE_COPY_PROPERTY_CUSTOM(ExclusiveEventNamePattern, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(FromMissionID, FName, 0x18)
        }
        static bool SetAudioToPortraitTransform(AActor* Actor, FTransform Transform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioHighLevelHelpers:SetAudioToPortraitTransform", 65)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioHighLevelHelpers")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, Transform.Rotation, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Transform.Translation, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Transform.Scale3D, 0x10, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x40)
        }
        static bool RestoreAudioFromPortraitTransform(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioHighLevelHelpers:RestoreAudioFromPortraitTransform", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioHighLevelHelpers")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static void RegisterForcedACKWitness(FName CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioHighLevelHelpers:RegisterForcedACKWitness", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioHighLevelHelpers")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RegisterExclusiveMissionDialogue(FName& CharacterID, FString& ExclusiveEventNamePattern, FName& FromMissionID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioHighLevelHelpers:RegisterExclusiveMissionDialogue", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioHighLevelHelpers")
            UE_COPY_PROPERTY_CUSTOM(ExclusiveEventNamePattern, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(FromMissionID, FName, 0x18)
        }
        static void PlayGreetingForPlayerChatStarted(AActor* Actor, FString& AudioConversationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioHighLevelHelpers:PlayGreetingForPlayerChatStarted", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioHighLevelHelpers")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AudioConversationName, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool DEBUG_IsAvatarInSiteVolume(FString& SiteName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioHighLevelHelpers:DEBUG_IsAvatarInSiteVolume", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioHighLevelHelpers")
            UE_COPY_PROPERTY_CUSTOM(SiteName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };


}
