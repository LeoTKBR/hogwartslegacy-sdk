#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Mastermind/MastermindMessage.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UMastermindDebugCommandManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x38]{}; // 0x28

        // Functions.
        void SetSessionId(FString& InSessionId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindDebugCommandManager:SetSessionId", 16)
            UE_COPY_PROPERTY_CUSTOM(InSessionId, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBuild(FString& InBuild)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindDebugCommandManager:SetBuild", 16)
            UE_COPY_PROPERTY_CUSTOM(InBuild, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        static void SendMastermindMessage(FMastermindMessage& InMastermindMessage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindDebugCommandManager:SendMastermindMessage", 8)
            UE_SET_STATIC_SELF("/Script/Mastermind.Default__MastermindDebugCommandManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InMastermindMessage, FMastermindMessage, 0x0)
        }
        void QATakeScreenshot(FString& InFilename)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindDebugCommandManager:QATakeScreenshot", 16)
            UE_COPY_PROPERTY_CUSTOM(InFilename, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void QAHangGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindDebugCommandManager:QAHangGame", 0)
            UE_CALL_FUNCTION()
        }
        void QAGameIsReady()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindDebugCommandManager:QAGameIsReady", 0)
            UE_CALL_FUNCTION()
        }
        void QADelayedConsoleCommand(FString& InCommand, int32 InDelayTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindDebugCommandManager:QADelayedConsoleCommand", 20)
            UE_COPY_PROPERTY_CUSTOM(InCommand, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InDelayTime, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void QACreateLargeLogResponse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindDebugCommandManager:QACreateLargeLogResponse", 0)
            UE_CALL_FUNCTION()
        }
        void QACreateArtifactFolder(FString& InData, FString& InFilename, int32 InNumArtifacts)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindDebugCommandManager:QACreateArtifactFolder", 36)
            UE_COPY_PROPERTY_CUSTOM(InData, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InFilename, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InNumArtifacts, int32, 0x20)
            UE_CALL_FUNCTION()
        }
        void QACreateArtifact(FString& InData, FString& InFilename)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindDebugCommandManager:QACreateArtifact", 32)
            UE_COPY_PROPERTY_CUSTOM(InData, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InFilename, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void QACrashGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindDebugCommandManager:QACrashGame", 0)
            UE_CALL_FUNCTION()
        }
        void QAConsoleCommand(FString& InCommand)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindDebugCommandManager:QAConsoleCommand", 16)
            UE_COPY_PROPERTY_CUSTOM(InCommand, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void QAAssertVerify(bool bInIsSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindDebugCommandManager:QAAssertVerify", 1)
            UE_COPY_PROPERTY_CUSTOM(bInIsSuccess, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void QAAssertEnsure(bool bInIsSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindDebugCommandManager:QAAssertEnsure", 1)
            UE_COPY_PROPERTY_CUSTOM(bInIsSuccess, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void QAAssertCheck(bool bInIsSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindDebugCommandManager:QAAssertCheck", 1)
            UE_COPY_PROPERTY_CUSTOM(bInIsSuccess, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void QAAppendToFile(FString& inString, FString& InFilename)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindDebugCommandManager:QAAppendToFile", 32)
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InFilename, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void PMMC(int32 InPlayerIndex, FString& InCommand)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindDebugCommandManager:PMMC", 24)
            UE_COPY_PROPERTY_CUSTOM(InPlayerIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InCommand, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        bool NativeIsGameReady()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindDebugCommandManager:NativeIsGameReady", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void MMC(FString& InCommand)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindDebugCommandManager:MMC", 16)
            UE_COPY_PROPERTY_CUSTOM(InCommand, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsGameReady()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindDebugCommandManager:IsGameReady", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void DoMMC(FString& InCommand, int32 InPlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindDebugCommandManager:DoMMC", 20)
            UE_COPY_PROPERTY_CUSTOM(InCommand, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPlayerIndex, int32, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
