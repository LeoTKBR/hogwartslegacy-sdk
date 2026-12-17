#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/CheatManager.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCheatManager;

    // Super Size: 0x88
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UGmCheatManager : public WSDK::UCheatManager
    {
    public:
        // Properties.
        TArray<UCheatManager*> OtherCheatManagers{}; // 0x88

        // Functions.
        void QARunScalabilityAutomationTest(int32 QualityPreset, FString& TestName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GmCheatManager:QARunScalabilityAutomationTest", 24)
            UE_COPY_PROPERTY_CUSTOM(QualityPreset, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TestName, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void QARunMultiplePointOfInterestAutomationTest(FString& TestName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GmCheatManager:QARunMultiplePointOfInterestAutomationTest", 16)
            UE_COPY_PROPERTY_CUSTOM(TestName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void QARunMemoryAutomationTest(FString& TestName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GmCheatManager:QARunMemoryAutomationTest", 16)
            UE_COPY_PROPERTY_CUSTOM(TestName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void QARunLoadTimingsAutomationTest(FString& TestName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GmCheatManager:QARunLoadTimingsAutomationTest", 16)
            UE_COPY_PROPERTY_CUSTOM(TestName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void QARunConjurationPerformanceTest(FString& TestName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GmCheatManager:QARunConjurationPerformanceTest", 16)
            UE_COPY_PROPERTY_CUSTOM(TestName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void QARunBroomFlightAutomationTest(FString& Command)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GmCheatManager:QARunBroomFlightAutomationTest", 16)
            UE_COPY_PROPERTY_CUSTOM(Command, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void QARunAutomationTest(FString& TestName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GmCheatManager:QARunAutomationTest", 16)
            UE_COPY_PROPERTY_CUSTOM(TestName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void QAGetEnvironmentInformation(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GmCheatManager:QAGetEnvironmentInformation", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void QAGetBeaconList()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GmCheatManager:QAGetBeaconList", 0)
            UE_CALL_FUNCTION()
        }
        void QAConsoleCommand(FString& Command)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GmCheatManager:QAConsoleCommand", 16)
            UE_COPY_PROPERTY_CUSTOM(Command, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void BICaptureObjListMemory(FString& Label)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GmCheatManager:BICaptureObjListMemory", 16)
            UE_COPY_PROPERTY_CUSTOM(Label, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void BICaptureLLM(FString& Label)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GmCheatManager:BICaptureLLM", 16)
            UE_COPY_PROPERTY_CUSTOM(Label, FString, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
