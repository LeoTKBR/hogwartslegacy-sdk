#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackManager.hpp>

namespace WSDK
{
    // Super Size: 0x2E70
    // Size: 0x3030 (unaligned: 0x3030, alignment: 0x10)
    class RC_UE4SS_SDK_API APhoenixCameraStackManager : public WSDK::ACameraStackManager
    {
    public:
        // Properties.
        bool bEnableObjectFading{}; // 0x2E68
        uint8 padding_1[0x3]{}; // 0x2E69
        float ObjectFadeDuration{}; // 0x2E6C
        float MinObjectFadeOpacity{}; // 0x2E70
        float ObjectFadingProbeSize{}; // 0x2E74
        float MinFadeCameraDistanceToAvatar{}; // 0x2E78
        float AvatarCapsuleRefRadius{}; // 0x2E7C
        uint8 padding_2[0x1B0]{}; // 0x2E80

        // Functions.
        void StartFadeToZeroOpacity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraStackManager:StartFadeToZeroOpacity", 0)
            UE_CALL_FUNCTION()
        }
        void OnCurtainRaised()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraStackManager:OnCurtainRaised", 0)
            UE_CALL_FUNCTION()
        }
        void FinishFadeToZeroOpacity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraStackManager:FinishFadeToZeroOpacity", 0)
            UE_CALL_FUNCTION()
        }
        void EnableForceFadeAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraStackManager:EnableForceFadeAll", 0)
            UE_CALL_FUNCTION()
        }
        void DisableForceFadeAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixCameraStackManager:DisableForceFadeAll", 0)
            UE_CALL_FUNCTION()
        }
    };


}
