#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ECubeCaptureFace.hpp>
#include <UE4SS_SDK/Script/Engine/SceneCaptureComponentCube.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x310
    // Size: 0x320 (unaligned: 0x320, alignment: 0x10)
    class RC_UE4SS_SDK_API USceneCaptureComponentCubeIncremental : public WSDK::USceneCaptureComponentCube
    {
    public:
        // Properties.
        TArray<ECubeCaptureFace> ExcludedFaces{}; // 0x308
        uint8 NextFaceToCapture{}; // 0x318
        uint8 padding_1[0x7]{}; // 0x319

        // Functions.
        void BeginCapture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneCaptureComponentCubeIncremental:BeginCapture", 0)
            UE_CALL_FUNCTION()
        }
    };


}
