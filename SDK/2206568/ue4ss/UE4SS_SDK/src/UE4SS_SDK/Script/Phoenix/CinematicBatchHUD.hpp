#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class APlayerCameraManager;
    class UAnimationComponent;
    class USceneRig;
    class USceneRigPlayer;

    // Super Size: 0x268
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API UCinematicBatchHUD : public WSDK::UUserWidget
    {
    public:
        // Properties.
        USceneRig* SceneRig{}; // 0x268
        UAnimationComponent* CameraAnimationComponent{}; // 0x270

        // Functions.
        static void SetFixedFrameRate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CinematicBatchHUD:SetFixedFrameRate", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CinematicBatchHUD")
            UE_CALL_STATIC_FUNCTION()
        }
        static float GetCinematicBatchHUDSRLength(USceneRigPlayer* SceneRigPlayer, USceneRig* SceneRig, bool bInFrames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CinematicBatchHUD:GetCinematicBatchHUDSRLength", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CinematicBatchHUD")
            UE_COPY_PROPERTY_CUSTOM(SceneRigPlayer, USceneRigPlayer*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SceneRig, USceneRig*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bInFrames, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x14)
        }
        static UAnimationComponent* GetAnimationComponent(APlayerCameraManager* CameraManager)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CinematicBatchHUD:GetAnimationComponent", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CinematicBatchHUD")
            UE_COPY_PROPERTY_CUSTOM(CameraManager, APlayerCameraManager*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAnimationComponent*, 0x8)
        }
        static float GetActiveSRCurrentFrame(USceneRigPlayer* SceneRigPlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CinematicBatchHUD:GetActiveSRCurrentFrame", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CinematicBatchHUD")
            UE_COPY_PROPERTY_CUSTOM(SceneRigPlayer, USceneRigPlayer*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static float GetActiveShotTotalFrames(UAnimationComponent* AnimationComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CinematicBatchHUD:GetActiveShotTotalFrames", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CinematicBatchHUD")
            UE_COPY_PROPERTY_CUSTOM(AnimationComponent, UAnimationComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        static FString GetActiveShotName(UAnimationComponent* AnimationComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CinematicBatchHUD:GetActiveShotName", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CinematicBatchHUD")
            UE_COPY_PROPERTY_CUSTOM(AnimationComponent, UAnimationComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static float GetActiveShotFrame(UAnimationComponent* AnimationComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CinematicBatchHUD:GetActiveShotFrame", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CinematicBatchHUD")
            UE_COPY_PROPERTY_CUSTOM(AnimationComponent, UAnimationComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
    };


}
