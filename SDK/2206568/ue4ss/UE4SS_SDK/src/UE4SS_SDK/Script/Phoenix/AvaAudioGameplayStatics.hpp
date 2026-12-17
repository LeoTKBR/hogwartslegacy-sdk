#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAudioLow/AvaAudioDialogueMetaData.hpp>
#include <UE4SS_SDK/Script/AvaAudioLow/AvaAudioPrepareDialogueSequenceResult.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/AudioDialogueLineData.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvaAudioDialogueFlags.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueConversationReference.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueSequenceReference.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGenderVoice.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UAvaAudioDialogueEvent;
    class UObject;
    class USoundBase;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UAvaAudioGameplayStatics : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void WriteStringToSpeechLog(FString& LogString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:WriteStringToSpeechLog", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(LogString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void StopPlayingID(int32& PlayingID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:StopPlayingID", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PlayingID, int32, 0x0)
        }
        static void StopDialogue(int32 DialogueHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:StopDialogue", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(DialogueHandle, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool SetPlayerGenderVoice(EGenderVoice NewGenderVoice)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:SetPlayerGenderVoice", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(NewGenderVoice, EGenderVoice, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static void ResumeDialogueStartedPaused(int32 DialogueHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:ResumeDialogueStartedPaused", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(DialogueHandle, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RequestDialogueCompleteNotification(int32 DialogueHandle, FScriptDelegate& Delegate_DialogueEventComplete)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:RequestDialogueCompleteNotification", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(DialogueHandle, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Delegate_DialogueEventComplete, FScriptDelegate, 0x4)
        }
        static void RemoveStateFromStackByName(FName stateGroup, FName State, int32 Priority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:RemoveStateFromStackByName", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(stateGroup, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(State, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Priority, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RemoveStateFromStack(int32 StackHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:RemoveStateFromStack", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(StackHandle, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static int32 QueueDialogueEventWithParametersByReference(FDialogueConversationReference DialogueEventName, AActor* Actor, TMap<FString, FString>& Parameters, int32 QueueToHandle, float QueueWithDelaySeconds, bool bStopWhenAttachedToDestroyed, AvaAudioDialogueFlags flags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:QueueDialogueEventWithParametersByReference", 120)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, DialogueEventName.EventID, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(QueueToHandle, int32, 0x68)
            UE_COPY_PROPERTY_CUSTOM(QueueWithDelaySeconds, float, 0x6C)
            UE_COPY_PROPERTY_CUSTOM(bStopWhenAttachedToDestroyed, bool, 0x70)
            UE_COPY_PROPERTY_CUSTOM(flags, AvaAudioDialogueFlags, 0x71)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameters, UE_WITH_OUTER(TMap, FString, FString), 0x18)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x74)
        }
        static int32 QueueDialogueEventWithParameters(UAvaAudioDialogueEvent* DialogueEvent, FString& DialogueEventName, AActor* Actor, TMap<FString, FString>& Parameters, int32 QueueToHandle, float QueueWithDelaySeconds, bool bStopWhenAttachedToDestroyed, AvaAudioDialogueFlags flags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:QueueDialogueEventWithParameters", 128)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(DialogueEvent, UAvaAudioDialogueEvent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DialogueEventName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(QueueToHandle, int32, 0x70)
            UE_COPY_PROPERTY_CUSTOM(QueueWithDelaySeconds, float, 0x74)
            UE_COPY_PROPERTY_CUSTOM(bStopWhenAttachedToDestroyed, bool, 0x78)
            UE_COPY_PROPERTY_CUSTOM(flags, AvaAudioDialogueFlags, 0x79)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameters, UE_WITH_OUTER(TMap, FString, FString), 0x20)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x7C)
        }
        static int32 QueueDialogueEventByReference(FDialogueConversationReference DialogueEventName, AActor* Actor, int32 QueueToHandle, float QueueWithDelaySeconds, bool bStopWhenAttachedToDestroyed, AvaAudioDialogueFlags flags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:QueueDialogueEventByReference", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, DialogueEventName.EventID, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(QueueToHandle, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(QueueWithDelaySeconds, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(bStopWhenAttachedToDestroyed, bool, 0x20)
            UE_COPY_PROPERTY_CUSTOM(flags, AvaAudioDialogueFlags, 0x21)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x24)
        }
        static int32 QueueDialogueEventAtLocationWithParametersByReference(FDialogueConversationReference DialogueEventName, FVector Location, FRotator Orientation, UObject* WorldContextObject, TMap<FString, FString>& Parameters, int32 QueueToHandle, float QueueWithDelaySeconds, AvaAudioDialogueFlags flags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:QueueDialogueEventAtLocationWithParametersByReference", 144)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, DialogueEventName.EventID, 0x0, 0x0)
            UE_COPY_VECTOR(Location, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Pitch, 0x1C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Yaw, 0x1C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Roll, 0x1C, 0x8)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(QueueToHandle, int32, 0x80)
            UE_COPY_PROPERTY_CUSTOM(QueueWithDelaySeconds, float, 0x84)
            UE_COPY_PROPERTY_CUSTOM(flags, AvaAudioDialogueFlags, 0x88)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameters, UE_WITH_OUTER(TMap, FString, FString), 0x30)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8C)
        }
        static int32 QueueDialogueEventAtLocationWithParameters(UAvaAudioDialogueEvent* DialogueEvent, FString& DialogueEventName, FVector Location, FRotator Orientation, UObject* WorldContextObject, TMap<FString, FString>& Parameters, int32 QueueToHandle, float QueueWithDelaySeconds, AvaAudioDialogueFlags flags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:QueueDialogueEventAtLocationWithParameters", 152)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(DialogueEvent, UAvaAudioDialogueEvent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DialogueEventName, FString, 0x8)
            UE_COPY_VECTOR(Location, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Pitch, 0x24, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Yaw, 0x24, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Roll, 0x24, 0x8)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x30)
            UE_COPY_PROPERTY_CUSTOM(QueueToHandle, int32, 0x88)
            UE_COPY_PROPERTY_CUSTOM(QueueWithDelaySeconds, float, 0x8C)
            UE_COPY_PROPERTY_CUSTOM(flags, AvaAudioDialogueFlags, 0x90)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameters, UE_WITH_OUTER(TMap, FString, FString), 0x38)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x94)
        }
        static int32 QueueDialogueEventAtLocationByReference(FDialogueConversationReference DialogueEventName, FVector Location, FRotator Orientation, UObject* WorldContextObject, int32 QueueToHandle, float QueueWithDelaySeconds, AvaAudioDialogueFlags flags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:QueueDialogueEventAtLocationByReference", 64)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, DialogueEventName.EventID, 0x0, 0x0)
            UE_COPY_VECTOR(Location, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Pitch, 0x1C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Yaw, 0x1C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Roll, 0x1C, 0x8)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(QueueToHandle, int32, 0x30)
            UE_COPY_PROPERTY_CUSTOM(QueueWithDelaySeconds, float, 0x34)
            UE_COPY_PROPERTY_CUSTOM(flags, AvaAudioDialogueFlags, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x3C)
        }
        static int32 QueueDialogueEventAtLocation(UAvaAudioDialogueEvent* DialogueEvent, FString& DialogueEventName, FVector Location, FRotator Orientation, UObject* WorldContextObject, int32 QueueToHandle, float QueueWithDelaySeconds, AvaAudioDialogueFlags flags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:QueueDialogueEventAtLocation", 72)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(DialogueEvent, UAvaAudioDialogueEvent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DialogueEventName, FString, 0x8)
            UE_COPY_VECTOR(Location, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Pitch, 0x24, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Yaw, 0x24, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Roll, 0x24, 0x8)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x30)
            UE_COPY_PROPERTY_CUSTOM(QueueToHandle, int32, 0x38)
            UE_COPY_PROPERTY_CUSTOM(QueueWithDelaySeconds, float, 0x3C)
            UE_COPY_PROPERTY_CUSTOM(flags, AvaAudioDialogueFlags, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x44)
        }
        static int32 QueueDialogueEvent(UAvaAudioDialogueEvent* DialogueEvent, FString& DialogueEventName, AActor* Actor, int32 QueueToHandle, float QueueWithDelaySeconds, bool bStopWhenAttachedToDestroyed, AvaAudioDialogueFlags flags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:QueueDialogueEvent", 48)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(DialogueEvent, UAvaAudioDialogueEvent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DialogueEventName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(QueueToHandle, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(QueueWithDelaySeconds, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(bStopWhenAttachedToDestroyed, bool, 0x28)
            UE_COPY_PROPERTY_CUSTOM(flags, AvaAudioDialogueFlags, 0x29)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x2C)
        }
        static bool QueryDialogueEventPotentialCast(UAvaAudioDialogueEvent* DialogueEvent, FString& DialogueEventName, TArray<FName>& Out_CharacterIDCast)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:QueryDialogueEventPotentialCast", 41)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(DialogueEvent, UAvaAudioDialogueEvent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DialogueEventName, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Out_CharacterIDCast, TArray<FName>, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        static bool PrepareDialogueSequenceByReference_BP(FDialogueConversationReference DialogueEventName, TArray<AActor*>& Actors, TArray<FString>& In_AdditionalCharacterIDs, TArray<FAvaAudioPrepareDialogueSequenceResult>& Out_Results, AvaAudioDialogueFlags flags, bool bStartBuffering)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:PrepareDialogueSequenceByReference_BP", 67)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, DialogueEventName.EventID, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(flags, AvaAudioDialogueFlags, 0x40)
            UE_COPY_PROPERTY_CUSTOM(bStartBuffering, bool, 0x41)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(In_AdditionalCharacterIDs, TArray<FString>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(Out_Results, TArray<FAvaAudioPrepareDialogueSequenceResult>, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x42)
        }
        static bool PrepareDialogueSequence_BP(UAvaAudioDialogueEvent* DialogueEvent, FString& DialogueEventName, TArray<AActor*>& Actors, TArray<FString>& In_AdditionalCharacterIDs, TArray<FAvaAudioPrepareDialogueSequenceResult>& Out_Results, AvaAudioDialogueFlags flags, bool bStartBuffering)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:PrepareDialogueSequence_BP", 75)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(DialogueEvent, UAvaAudioDialogueEvent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DialogueEventName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(flags, AvaAudioDialogueFlags, 0x48)
            UE_COPY_PROPERTY_CUSTOM(bStartBuffering, bool, 0x49)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(In_AdditionalCharacterIDs, TArray<FString>, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(Out_Results, TArray<FAvaAudioPrepareDialogueSequenceResult>, 0x38)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4A)
        }
        static bool PrepareDialogueEventWithParametersByReference_BP(FDialogueConversationReference DialogueEventName, AActor* Actor, TMap<FString, FString>& In_Parameters, TMap<FString, FString>& Out_Parameters, FAvaAudioDialogueMetaData& Out_MetaData, bool bStartBuffering)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:PrepareDialogueEventWithParametersByReference_BP", 290)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, DialogueEventName.EventID, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bStartBuffering, bool, 0x120)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(In_Parameters, UE_WITH_OUTER(TMap, FString, FString), 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(Out_Parameters, UE_WITH_OUTER(TMap, FString, FString), 0x68)
            UE_COPY_OUT_PROPERTY_CUSTOM(Out_MetaData, FAvaAudioDialogueMetaData, 0xB8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x121)
        }
        static bool PrepareDialogueEventWithParameters_BP(UAvaAudioDialogueEvent* DialogueEvent, FString& DialogueEventName, AActor* Actor, TMap<FString, FString>& In_Parameters, TMap<FString, FString>& Out_Parameters, FAvaAudioDialogueMetaData& Out_MetaData, bool bStartBuffering)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:PrepareDialogueEventWithParameters_BP", 298)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(DialogueEvent, UAvaAudioDialogueEvent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DialogueEventName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bStartBuffering, bool, 0x128)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(In_Parameters, UE_WITH_OUTER(TMap, FString, FString), 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(Out_Parameters, UE_WITH_OUTER(TMap, FString, FString), 0x70)
            UE_COPY_OUT_PROPERTY_CUSTOM(Out_MetaData, FAvaAudioDialogueMetaData, 0xC0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x129)
        }
        static bool PrepareDialogueEventByReference_BP(FDialogueConversationReference DialogueEventName, AActor* Actor, TMap<FString, FString>& Out_Parameters, FAvaAudioDialogueMetaData& Out_MetaData, bool bStartBuffering)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:PrepareDialogueEventByReference_BP", 210)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, DialogueEventName.EventID, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bStartBuffering, bool, 0xD0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Out_Parameters, UE_WITH_OUTER(TMap, FString, FString), 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(Out_MetaData, FAvaAudioDialogueMetaData, 0x68)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xD1)
        }
        static bool PrepareDialogueEvent_BP(UAvaAudioDialogueEvent* DialogueEvent, FString& DialogueEventName, AActor* Actor, TMap<FString, FString>& Out_Parameters, FAvaAudioDialogueMetaData& Out_MetaData, bool bStartBuffering)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:PrepareDialogueEvent_BP", 218)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(DialogueEvent, UAvaAudioDialogueEvent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DialogueEventName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bStartBuffering, bool, 0xD8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Out_Parameters, UE_WITH_OUTER(TMap, FString, FString), 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(Out_MetaData, FAvaAudioDialogueMetaData, 0x70)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xD9)
        }
        static void PostEventPlayerVoice()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:PostEventPlayerVoice", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_CALL_STATIC_FUNCTION()
        }
        static int32 PostDialogueEventWithParametersByReference(FDialogueConversationReference DialogueEventName, AActor* Actor, TMap<FString, FString>& Parameters, bool bStopWhenAttachedToDestroyed, AvaAudioDialogueFlags flags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:PostDialogueEventWithParametersByReference", 112)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, DialogueEventName.EventID, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bStopWhenAttachedToDestroyed, bool, 0x68)
            UE_COPY_PROPERTY_CUSTOM(flags, AvaAudioDialogueFlags, 0x69)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameters, UE_WITH_OUTER(TMap, FString, FString), 0x18)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x6C)
        }
        static int32 PostDialogueEventWithParameters(UAvaAudioDialogueEvent* DialogueEvent, FString& DialogueEventName, AActor* Actor, TMap<FString, FString>& Parameters, bool bStopWhenAttachedToDestroyed, AvaAudioDialogueFlags flags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:PostDialogueEventWithParameters", 120)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(DialogueEvent, UAvaAudioDialogueEvent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DialogueEventName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bStopWhenAttachedToDestroyed, bool, 0x70)
            UE_COPY_PROPERTY_CUSTOM(flags, AvaAudioDialogueFlags, 0x71)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameters, UE_WITH_OUTER(TMap, FString, FString), 0x20)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x74)
        }
        static int32 PostDialogueEventByReference(FDialogueConversationReference DialogueEventName, AActor* Actor, bool bStopWhenAttachedToDestroyed, AvaAudioDialogueFlags flags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:PostDialogueEventByReference", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, DialogueEventName.EventID, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bStopWhenAttachedToDestroyed, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(flags, AvaAudioDialogueFlags, 0x19)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x1C)
        }
        static int32 PostDialogueEventAtLocationWithParametersByReference(FDialogueConversationReference DialogueEventName, FVector Location, FRotator Orientation, UObject* WorldContextObject, TMap<FString, FString>& Parameters, AvaAudioDialogueFlags flags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:PostDialogueEventAtLocationWithParametersByReference", 136)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, DialogueEventName.EventID, 0x0, 0x0)
            UE_COPY_VECTOR(Location, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Pitch, 0x1C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Yaw, 0x1C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Roll, 0x1C, 0x8)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(flags, AvaAudioDialogueFlags, 0x80)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameters, UE_WITH_OUTER(TMap, FString, FString), 0x30)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x84)
        }
        static int32 PostDialogueEventAtLocationWithParameters(UAvaAudioDialogueEvent* DialogueEvent, FString& DialogueEventName, FVector Location, FRotator Orientation, UObject* WorldContextObject, TMap<FString, FString>& Parameters, AvaAudioDialogueFlags flags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:PostDialogueEventAtLocationWithParameters", 144)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(DialogueEvent, UAvaAudioDialogueEvent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DialogueEventName, FString, 0x8)
            UE_COPY_VECTOR(Location, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Pitch, 0x24, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Yaw, 0x24, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Roll, 0x24, 0x8)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x30)
            UE_COPY_PROPERTY_CUSTOM(flags, AvaAudioDialogueFlags, 0x88)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameters, UE_WITH_OUTER(TMap, FString, FString), 0x38)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8C)
        }
        static int32 PostDialogueEventAtLocationByReference(FDialogueConversationReference DialogueEventName, FVector Location, FRotator Orientation, UObject* WorldContextObject, AvaAudioDialogueFlags flags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:PostDialogueEventAtLocationByReference", 56)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, DialogueEventName.EventID, 0x0, 0x0)
            UE_COPY_VECTOR(Location, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Pitch, 0x1C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Yaw, 0x1C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Roll, 0x1C, 0x8)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(flags, AvaAudioDialogueFlags, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x34)
        }
        static int32 PostDialogueEventAtLocation(UAvaAudioDialogueEvent* DialogueEvent, FString& DialogueEventName, FVector Location, FRotator Orientation, UObject* WorldContextObject, AvaAudioDialogueFlags flags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:PostDialogueEventAtLocation", 64)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(DialogueEvent, UAvaAudioDialogueEvent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DialogueEventName, FString, 0x8)
            UE_COPY_VECTOR(Location, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Pitch, 0x24, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Yaw, 0x24, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Roll, 0x24, 0x8)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x30)
            UE_COPY_PROPERTY_CUSTOM(flags, AvaAudioDialogueFlags, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x3C)
        }
        static int32 PostDialogueEvent(UAvaAudioDialogueEvent* DialogueEvent, FString& DialogueEventName, AActor* Actor, bool bStopWhenAttachedToDestroyed, AvaAudioDialogueFlags flags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:PostDialogueEvent", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(DialogueEvent, UAvaAudioDialogueEvent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DialogueEventName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bStopWhenAttachedToDestroyed, bool, 0x20)
            UE_COPY_PROPERTY_CUSTOM(flags, AvaAudioDialogueFlags, 0x21)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x24)
        }
        static int32 PlayDialogueSequenceWithCharacterIDsByReference(FDialogueConversationReference DialogueEventName, TArray<AActor*> Actors, TArray<FString> In_AdditionalCharacterIDs, AvaAudioDialogueFlags flags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:PlayDialogueSequenceWithCharacterIDsByReference", 56)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, DialogueEventName.EventID, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(In_AdditionalCharacterIDs, TArray<FString>, 0x20)
            UE_COPY_PROPERTY_CUSTOM(flags, AvaAudioDialogueFlags, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x34)
        }
        static int32 PlayDialogueSequenceWithCharacterIDs(UAvaAudioDialogueEvent* DialogueEvent, FString& DialogueEventName, TArray<AActor*> Actors, TArray<FString> In_AdditionalCharacterIDs, AvaAudioDialogueFlags flags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:PlayDialogueSequenceWithCharacterIDs", 64)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(DialogueEvent, UAvaAudioDialogueEvent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DialogueEventName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x18)
            UE_COPY_PROPERTY_CUSTOM(In_AdditionalCharacterIDs, TArray<FString>, 0x28)
            UE_COPY_PROPERTY_CUSTOM(flags, AvaAudioDialogueFlags, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x3C)
        }
        static int32 PlayDialogueSequenceByReference(FDialogueConversationReference DialogueEventName, TArray<AActor*> Actors, AvaAudioDialogueFlags flags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:PlayDialogueSequenceByReference", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, DialogueEventName.EventID, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(flags, AvaAudioDialogueFlags, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x24)
        }
        static int32 PlayDialogueSequence(UAvaAudioDialogueEvent* DialogueEvent, FString& DialogueEventName, TArray<AActor*> Actors, AvaAudioDialogueFlags flags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:PlayDialogueSequence", 48)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(DialogueEvent, UAvaAudioDialogueEvent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DialogueEventName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x18)
            UE_COPY_PROPERTY_CUSTOM(flags, AvaAudioDialogueFlags, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x2C)
        }
        static void MusicStackRemoveModMusic(USoundBase* ModMusic)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:MusicStackRemoveModMusic", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(ModMusic, USoundBase*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void MusicStackRemoveEventByName(FString& EventName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:MusicStackRemoveEventByName", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(EventName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void MusicStackAddModMusicAtLocation(USoundBase* ModMusic, int32 Priority, FVector Location, FRotator Orientation, UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:MusicStackAddModMusicAtLocation", 48)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(ModMusic, USoundBase*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, int32, 0x8)
            UE_COPY_VECTOR(Location, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Pitch, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Yaw, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Roll, 0x18, 0x8)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x28)
            UE_CALL_STATIC_FUNCTION()
        }
        static void MusicStackAddEventAtLocationByName(FString& EventName, int32 Priority, FVector Location, FRotator Orientation, UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:MusicStackAddEventAtLocationByName", 56)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(EventName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, int32, 0x10)
            UE_COPY_VECTOR(Location, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Pitch, 0x20, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Yaw, 0x20, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Roll, 0x20, 0x8)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x30)
            UE_CALL_STATIC_FUNCTION()
        }
        static void LatchSpell(FName AudioSpellName, AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:LatchSpell", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(AudioSpellName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool IsStateOnTopOfStack(FName stateGroup, FName State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:IsStateOnTopOfStack", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(stateGroup, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(State, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool IsDialogueEventActive(int32 DialogueHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:IsDialogueEventActive", 5)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(DialogueHandle, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        static void InitActorAudio(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:InitActorAudio", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HermesBindAudioDialogueLineStartedData(FScriptDelegate Delegate_AudioDialogueLineStartedData, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:HermesBindAudioDialogueLineStartedData", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Delegate_AudioDialogueLineStartedData, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        static void HermesBindAudioDialogueLineEndedData(FScriptDelegate Delegate_AudioDialogueLineEndedData, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:HermesBindAudioDialogueLineEndedData", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Delegate_AudioDialogueLineEndedData, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        void HermesAudioDialogueLineStartedDataDelegate__DelegateSignature(UObject* Caller, FAudioDialogueLineData& AudioDialogueLineData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:HermesAudioDialogueLineStartedDataDelegate__DelegateSignature", 88)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AudioDialogueLineData, FAudioDialogueLineData, 0x8)
        }
        void HermesAudioDialogueLineEndedDataDelegate__DelegateSignature(UObject* Caller, FAudioDialogueLineData& AudioDialogueLineData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:HermesAudioDialogueLineEndedDataDelegate__DelegateSignature", 88)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AudioDialogueLineData, FAudioDialogueLineData, 0x8)
        }
        static bool GetSourcePlayPosition(int32 DialogueHandle, float& Out_AudioSeconds, float& Out_LipsyncPrerollAdjustedSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:GetSourcePlayPosition", 13)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(DialogueHandle, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Out_AudioSeconds, float, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(Out_LipsyncPrerollAdjustedSeconds, float, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        static EGenderVoice GetPlayerGenderVoice()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:GetPlayerGenderVoice", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EGenderVoice, 0x0)
        }
        static bool DialogueSequenceReferenceIsValid(FDialogueSequenceReference& Reference)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:DialogueSequenceReferenceIsValid", 33)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Reference, FDialogueSequenceReference, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool DialogueReferenceIsValid(FDialogueConversationReference DialogueReference)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:DialogueReferenceIsValid", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, DialogueReference.EventID, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static void DebugDialogueUnload()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:DebugDialogueUnload", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_CALL_STATIC_FUNCTION()
        }
        static int32 DebugDialoguePlay(AActor* Actor, FName lineID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:DebugDialoguePlay", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(lineID, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static void DebugDialogueLoad()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:DebugDialogueLoad", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_CALL_STATIC_FUNCTION()
        }
        static void DebugDialogueChangeLanguage(FString& Language)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:DebugDialogueChangeLanguage", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Language, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ClearDialogueCompleteNotification(int32 DialogueHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:ClearDialogueCompleteNotification", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(DialogueHandle, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static int32 AddStateToStack(FName stateGroup, FName State, int32 Priority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudioGameplayStatics:AddStateToStack", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudioGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(stateGroup, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(State, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Priority, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x14)
        }
    };


}
