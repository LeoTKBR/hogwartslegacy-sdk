#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/Mastermind/ETestSuccess.hpp>
#include <UE4SS_SDK/Script/Mastermind/MastermindCommandResult.hpp>
#include <UE4SS_SDK/Script/Mastermind/MastermindProgressUpdate.hpp>
#include <UE4SS_SDK/Script/Mastermind/MastermindTestResult.hpp>
#include <UE4SS_SDK/Script/Mastermind/MastermindTestResultMessage.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UMastermindJsonObject;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMastermindBPLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SimulateTappedInput(UObject* InWorldContextObject, FKey InInputKey)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindBPLibrary:SimulateTappedInput", 32)
            UE_SET_STATIC_SELF("/Script/Mastermind.Default__MastermindBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(InWorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InInputKey.KeyName, 0x8, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SimulateInput(UObject* InWorldContextObject, FKey InInputKey, TEnumAsByte<EInputEvent> InInputEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindBPLibrary:SimulateInput", 33)
            UE_SET_STATIC_SELF("/Script/Mastermind.Default__MastermindBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(InWorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InInputKey.KeyName, 0x8, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInputEvent, TEnumAsByte<EInputEvent>, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SimulateAxis(UObject* InWorldContextObject, FKey InInputKey, float InDelta)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindBPLibrary:SimulateAxis", 36)
            UE_SET_STATIC_SELF("/Script/Mastermind.Default__MastermindBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(InWorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InInputKey.KeyName, 0x8, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InDelta, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void MastermindSendTestResults(UObject* InWorldContextObject, TArray<FMastermindTestResult>& InTestResults)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindBPLibrary:MastermindSendTestResults", 24)
            UE_SET_STATIC_SELF("/Script/Mastermind.Default__MastermindBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(InWorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTestResults, TArray<FMastermindTestResult>, 0x8)
        }
        static void MastermindSendTestResultMessage(UObject* InWorldContextObject, FMastermindTestResultMessage& InResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindBPLibrary:MastermindSendTestResultMessage", 32)
            UE_SET_STATIC_SELF("/Script/Mastermind.Default__MastermindBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(InWorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InResult, FMastermindTestResultMessage, 0x8)
        }
        static void MastermindSendTestResult(UObject* InWorldContextObject, FString& InName, bool bInIsSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindBPLibrary:MastermindSendTestResult", 25)
            UE_SET_STATIC_SELF("/Script/Mastermind.Default__MastermindBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(InWorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bInIsSuccess, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void MastermindSendStepResult(UObject* InWorldContextObject, FString& InMessage, bool bInIsSuccess, ETestSuccess InTestSuccess, TArray<FString>& InArtifacts, UMastermindJsonObject* InData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindBPLibrary:MastermindSendStepResult", 56)
            UE_SET_STATIC_SELF("/Script/Mastermind.Default__MastermindBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(InWorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InMessage, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bInIsSuccess, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(InTestSuccess, ETestSuccess, 0x19)
            UE_COPY_PROPERTY_CUSTOM(InData, UMastermindJsonObject*, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InArtifacts, TArray<FString>, 0x20)
        }
        static void MastermindSendProgressUpdateMessage(UObject* InWorldContextObject, FMastermindProgressUpdate& InUpdate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindBPLibrary:MastermindSendProgressUpdateMessage", 32)
            UE_SET_STATIC_SELF("/Script/Mastermind.Default__MastermindBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(InWorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InUpdate, FMastermindProgressUpdate, 0x8)
        }
        static void MastermindSendProgressUpdate(UObject* InWorldContextObject, FString& InMessage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindBPLibrary:MastermindSendProgressUpdate", 24)
            UE_SET_STATIC_SELF("/Script/Mastermind.Default__MastermindBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(InWorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InMessage, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void MastermindSendCommandResultMessage(UObject* InWorldContextObject, FMastermindCommandResult& InResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindBPLibrary:MastermindSendCommandResultMessage", 72)
            UE_SET_STATIC_SELF("/Script/Mastermind.Default__MastermindBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(InWorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InResult, FMastermindCommandResult, 0x8)
        }
        static FMastermindTestResult CreateMastermindTestResult(UObject* InWorldContextObject, FString& InName, bool bInIsSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindBPLibrary:CreateMastermindTestResult", 64)
            UE_SET_STATIC_SELF("/Script/Mastermind.Default__MastermindBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(InWorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bInIsSuccess, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMastermindTestResult, 0x20)
        }
        static FMastermindProgressUpdate CreateMastermindProgressUpdate(UObject* InWorldContextObject, FString& InMessage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindBPLibrary:CreateMastermindProgressUpdate", 48)
            UE_SET_STATIC_SELF("/Script/Mastermind.Default__MastermindBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(InWorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InMessage, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMastermindProgressUpdate, 0x18)
        }
        static FMastermindCommandResult CreateMastermindCommandResult(UObject* InWorldContextObject, FString& InMessage, bool bInIsSuccess, ETestSuccess InTestSuccess, TArray<FString>& InArtifacts, UMastermindJsonObject* InData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindBPLibrary:CreateMastermindCommandResult", 120)
            UE_SET_STATIC_SELF("/Script/Mastermind.Default__MastermindBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(InWorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InMessage, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bInIsSuccess, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(InTestSuccess, ETestSuccess, 0x19)
            UE_COPY_PROPERTY_CUSTOM(InData, UMastermindJsonObject*, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InArtifacts, TArray<FString>, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(FMastermindCommandResult, 0x38)
        }
    };


}
