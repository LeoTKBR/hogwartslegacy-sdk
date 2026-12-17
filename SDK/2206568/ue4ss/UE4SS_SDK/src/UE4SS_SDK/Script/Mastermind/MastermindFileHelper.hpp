#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMastermindFileHelper : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool GetVideoCaptureArtifactPath(FString& InPath, FString& OutPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindFileHelper:GetVideoCaptureArtifactPath", 33)
            UE_SET_STATIC_SELF("/Script/Mastermind.Default__MastermindFileHelper")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPath, FString, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool GetScreenshotArtifactPath(FString& InPath, FString& OutPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindFileHelper:GetScreenshotArtifactPath", 33)
            UE_SET_STATIC_SELF("/Script/Mastermind.Default__MastermindFileHelper")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPath, FString, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool GetProjectLogArtifactPath(FString& InPath, FString& OutPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindFileHelper:GetProjectLogArtifactPath", 33)
            UE_SET_STATIC_SELF("/Script/Mastermind.Default__MastermindFileHelper")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPath, FString, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool GetProfilingArtifactPath(FString& InPath, FString& OutPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindFileHelper:GetProfilingArtifactPath", 33)
            UE_SET_STATIC_SELF("/Script/Mastermind.Default__MastermindFileHelper")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPath, FString, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool GetBugItArtifactPath(FString& InPath, FString& OutPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindFileHelper:GetBugItArtifactPath", 33)
            UE_SET_STATIC_SELF("/Script/Mastermind.Default__MastermindFileHelper")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPath, FString, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool GetAutomationTransientArtifactPath(FString& InPath, FString& OutPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindFileHelper:GetAutomationTransientArtifactPath", 33)
            UE_SET_STATIC_SELF("/Script/Mastermind.Default__MastermindFileHelper")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPath, FString, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool GetAutomationLogArtifactPath(FString& InPath, FString& OutPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindFileHelper:GetAutomationLogArtifactPath", 33)
            UE_SET_STATIC_SELF("/Script/Mastermind.Default__MastermindFileHelper")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPath, FString, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool GetAutomationArtifactPath(FString& InPath, FString& OutPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindFileHelper:GetAutomationArtifactPath", 33)
            UE_SET_STATIC_SELF("/Script/Mastermind.Default__MastermindFileHelper")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPath, FString, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool GetArtifactAbsolutePath(FString& InPath, FString& OutPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mastermind.MastermindFileHelper:GetArtifactAbsolutePath", 33)
            UE_SET_STATIC_SELF("/Script/Mastermind.Default__MastermindFileHelper")
            UE_COPY_PROPERTY_CUSTOM(InPath, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPath, FString, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
    };


}
