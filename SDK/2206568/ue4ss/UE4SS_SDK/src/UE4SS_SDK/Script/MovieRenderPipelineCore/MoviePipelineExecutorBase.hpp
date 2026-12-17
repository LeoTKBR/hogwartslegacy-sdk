#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UMoviePipeline;
    class UMoviePipelineQueue;
    class UMovieRenderDebugWidget;
    class UObject;

    // Super Size: 0x28
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineExecutorBase : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnExecutorFinishedDelegate{}; // 0x28
        uint8 padding_1[0x18]{}; // 0x38
        FMulticastScriptDelegate OnExecutorErroredDelegate{}; // 0x50
        uint8 padding_2[0x20]{}; // 0x60
        FMulticastScriptDelegate SocketMessageRecievedDelegate{}; // 0x80
        FMulticastScriptDelegate HTTPResponseRecievedDelegate{}; // 0x90
        TSubclassOf<UMovieRenderDebugWidget> DebugWidgetClass{}; // 0xA0
        FString UserData{}; // 0xA8
        TSubclassOf<UMoviePipeline> TargetPipelineClass{}; // 0xB8
        uint8 padding_3[0x48]{}; // 0xC0

        // Functions.
        void SetStatusProgress(float InProgress)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorBase:SetStatusProgress", 4)
            UE_COPY_PROPERTY_CUSTOM(InProgress, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStatusMessage(FString& InStatus)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorBase:SetStatusMessage", 16)
            UE_COPY_PROPERTY_CUSTOM(InStatus, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMoviePipelineClass(UClass* InPipelineClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorBase:SetMoviePipelineClass", 8)
            UE_COPY_PROPERTY_CUSTOM(InPipelineClass, UClass*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool SendSocketMessage(FString& InMessage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorBase:SendSocketMessage", 17)
            UE_COPY_PROPERTY_CUSTOM(InMessage, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        int32 SendHTTPRequest(FString& InURL, FString& InVerb, FString& InMessage, TMap<FString, FString>& InHeaders)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorBase:SendHTTPRequest", 132)
            UE_COPY_PROPERTY_CUSTOM(InURL, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InVerb, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InMessage, FString, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHeaders, UE_WITH_OUTER(TMap, FString, FString), 0x30)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x80)
        }
        void OnExecutorFinishedImpl()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorBase:OnExecutorFinishedImpl", 0)
            UE_CALL_FUNCTION()
        }
        void OnExecutorErroredImpl(UMoviePipeline* ErroredPipeline, bool bFatal, FText ErrorReason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorBase:OnExecutorErroredImpl", 40)
            UE_COPY_PROPERTY_CUSTOM(ErroredPipeline, UMoviePipeline*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bFatal, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ErrorReason, FText, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnBeginFrame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorBase:OnBeginFrame", 0)
            UE_CALL_FUNCTION()
        }
        bool IsSocketConnected()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorBase:IsSocketConnected", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsRendering()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorBase:IsRendering", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetStatusProgress()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorBase:GetStatusProgress", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FString GetStatusMessage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorBase:GetStatusMessage", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        void Execute(UMoviePipelineQueue* InPipelineQueue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorBase:Execute", 8)
            UE_COPY_PROPERTY_CUSTOM(InPipelineQueue, UMoviePipelineQueue*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisconnectSocket()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorBase:DisconnectSocket", 0)
            UE_CALL_FUNCTION()
        }
        bool ConnectSocket(FString& InHostName, int32 InPort)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorBase:ConnectSocket", 21)
            UE_COPY_PROPERTY_CUSTOM(InHostName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPort, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        void CancelCurrentJob()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorBase:CancelCurrentJob", 0)
            UE_CALL_FUNCTION()
        }
        void CancelAllJobs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieRenderPipelineCore.MoviePipelineExecutorBase:CancelAllJobs", 0)
            UE_CALL_FUNCTION()
        }
    };


}
