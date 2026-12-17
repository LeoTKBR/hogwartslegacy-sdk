#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieSceneCapture/CapturedPixels.hpp>
#include <UE4SS_SDK/Script/MovieSceneCapture/CapturedPixelsID.hpp>
#include <UE4SS_SDK/Script/MovieSceneCapture/FrameMetrics.hpp>
#include <UE4SS_SDK/Script/MovieSceneCapture/MovieSceneImageCaptureProtocolBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UTexture;
    class UWorld;

    // Super Size: 0x58
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUserDefinedCaptureProtocol : public WSDK::UMovieSceneImageCaptureProtocolBase
    {
    public:
        // Properties.
        UWorld* World{}; // 0x58
        uint8 padding_1[0x78]{}; // 0x60

        // Functions.
        void StopCapturingFinalPixels()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.UserDefinedCaptureProtocol:StopCapturingFinalPixels", 0)
            UE_CALL_FUNCTION()
        }
        void StartCapturingFinalPixels(FCapturedPixelsID& streamId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.UserDefinedCaptureProtocol:StartCapturingFinalPixels", 80)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(streamId, FCapturedPixelsID, 0x0)
        }
        void ResolveBuffer(UTexture* Buffer, FCapturedPixelsID& BufferID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.UserDefinedCaptureProtocol:ResolveBuffer", 88)
            UE_COPY_PROPERTY_CUSTOM(Buffer, UTexture*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BufferID, FCapturedPixelsID, 0x8)
        }
        void OnWarmUp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.UserDefinedCaptureProtocol:OnWarmUp", 0)
            UE_CALL_FUNCTION()
        }
        void OnTick()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.UserDefinedCaptureProtocol:OnTick", 0)
            UE_CALL_FUNCTION()
        }
        void OnStartCapture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.UserDefinedCaptureProtocol:OnStartCapture", 0)
            UE_CALL_FUNCTION()
        }
        bool OnSetup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.UserDefinedCaptureProtocol:OnSetup", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void OnPreTick()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.UserDefinedCaptureProtocol:OnPreTick", 0)
            UE_CALL_FUNCTION()
        }
        void OnPixelsReceived(FCapturedPixels& Pixels, FCapturedPixelsID& ID, FFrameMetrics FrameMetrics)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.UserDefinedCaptureProtocol:OnPixelsReceived", 112)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, FrameMetrics.TotalElapsedTime, 0x60, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, FrameMetrics.FrameDelta, 0x60, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, FrameMetrics.FrameNumber, 0x60, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, FrameMetrics.NumDroppedFrames, 0x60, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Pixels, FCapturedPixels, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FCapturedPixelsID, 0x10)
        }
        void OnPauseCapture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.UserDefinedCaptureProtocol:OnPauseCapture", 0)
            UE_CALL_FUNCTION()
        }
        void OnFinalize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.UserDefinedCaptureProtocol:OnFinalize", 0)
            UE_CALL_FUNCTION()
        }
        void OnCaptureFrame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.UserDefinedCaptureProtocol:OnCaptureFrame", 0)
            UE_CALL_FUNCTION()
        }
        bool OnCanFinalize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.UserDefinedCaptureProtocol:OnCanFinalize", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void OnBeginFinalize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.UserDefinedCaptureProtocol:OnBeginFinalize", 0)
            UE_CALL_FUNCTION()
        }
        FFrameMetrics GetCurrentFrameMetrics()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.UserDefinedCaptureProtocol:GetCurrentFrameMetrics", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FFrameMetrics, 0x0)
        }
        FString GenerateFilename(FFrameMetrics& InFrameMetrics)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.UserDefinedCaptureProtocol:GenerateFilename", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InFrameMetrics, FFrameMetrics, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
    };


}
