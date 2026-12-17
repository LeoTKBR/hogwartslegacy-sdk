#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ImageWriteQueue/EDesiredImageFormat.hpp>
#include <UE4SS_SDK/Script/MovieSceneCapture/CapturedPixels.hpp>
#include <UE4SS_SDK/Script/MovieSceneCapture/CapturedPixelsID.hpp>
#include <UE4SS_SDK/Script/MovieSceneCapture/FrameMetrics.hpp>
#include <UE4SS_SDK/Script/MovieSceneCapture/UserDefinedCaptureProtocol.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0xD8
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUserDefinedImageCaptureProtocol : public WSDK::UUserDefinedCaptureProtocol
    {
    public:
        // Properties.
        EDesiredImageFormat Format{}; // 0xD8
        bool bEnableCompression{}; // 0xD9
        uint8 padding_1[0x2]{}; // 0xDA
        int32 CompressionQuality{}; // 0xDC

        // Functions.
        void WriteImageToDisk(FCapturedPixels& PixelData, FCapturedPixelsID& streamId, FFrameMetrics& FrameMetrics, bool bCopyImageData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.UserDefinedImageCaptureProtocol:WriteImageToDisk", 113)
            UE_COPY_PROPERTY_CUSTOM(bCopyImageData, bool, 0x70)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PixelData, FCapturedPixels, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(streamId, FCapturedPixelsID, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(FrameMetrics, FFrameMetrics, 0x60)
        }
        FString GenerateFilenameForCurrentFrame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.UserDefinedImageCaptureProtocol:GenerateFilenameForCurrentFrame", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        FString GenerateFilenameForBuffer(UTexture* Buffer, FCapturedPixelsID& streamId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneCapture.UserDefinedImageCaptureProtocol:GenerateFilenameForBuffer", 104)
            UE_COPY_PROPERTY_CUSTOM(Buffer, UTexture*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(streamId, FCapturedPixelsID, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x58)
        }
    };


}
