#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneCapture.hpp>

namespace WSDK
{
    class USceneCaptureComponentCube;

    // Super Size: 0x258
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API ASceneCaptureCube : public WSDK::ASceneCapture
    {
    public:
        // Properties.
        USceneCaptureComponentCube* CaptureComponentCube{}; // 0x258

        // Functions.
        void OnInterpToggle(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneCaptureCube:OnInterpToggle", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
