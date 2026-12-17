#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FloatRange.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/Pawn.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UAnimSequenceBase;
    class UCameraComponent;
    class UObject;
    class UPawnMovementComponent;
    class UPhotoModeConfig;
    class USphereComponent;

    // Super Size: 0x2A8
    // Size: 0x3E0 (unaligned: 0x3E0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) ADirectorCamPawn : public WSDK::APawn
    {
    public:
        // Properties.
        UPawnMovementComponent* MovementComponent{}; // 0x2A8
        USphereComponent* CollisionComponent{}; // 0x2B0
        UCameraComponent* CameraComponent{}; // 0x2B8
        bool bUsePhotoMode{}; // 0x2C0
        uint8 padding_1[0x7]{}; // 0x2C1
        UPhotoModeConfig* PhotoModeConfig{}; // 0x2C8
        uint8 padding_2[0x110]{}; // 0x2D0

        // Functions.
        void UpdateOptionsMenu()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectorCam.DirectorCamPawn:UpdateOptionsMenu", 0)
            UE_CALL_FUNCTION()
        }
        bool ShouldShowFilmGrainOption()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectorCam.DirectorCamPawn:ShouldShowFilmGrainOption", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool ShouldShowChromaticAberrationOption()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectorCam.DirectorCamPawn:ShouldShowChromaticAberrationOption", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool ShouldEnablePoseOption()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectorCam.DirectorCamPawn:ShouldEnablePoseOption", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SetUsePhotoModePose(bool bUsePhotoModePose, UAnimSequenceBase* PoseAnimation, bool bEquipWandForPose)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectorCam.DirectorCamPawn:SetUsePhotoModePose", 17)
            UE_COPY_PROPERTY_CUSTOM(bUsePhotoModePose, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PoseAnimation, UAnimSequenceBase*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bEquipWandForPose, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetUsePhotoModeExtraExposureCompensation(bool bUsePhotoModeValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectorCam.DirectorCamPawn:SetUsePhotoModeExtraExposureCompensation", 1)
            UE_COPY_PROPERTY_CUSTOM(bUsePhotoModeValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetUsePhotoModeDisplaySaturation(bool bUsePhotoModeValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectorCam.DirectorCamPawn:SetUsePhotoModeDisplaySaturation", 1)
            UE_COPY_PROPERTY_CUSTOM(bUsePhotoModeValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetUsePhotoModeDisplayContrast(bool bUsePhotoModeValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectorCam.DirectorCamPawn:SetUsePhotoModeDisplayContrast", 1)
            UE_COPY_PROPERTY_CUSTOM(bUsePhotoModeValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetUsePhotoMode(bool InUsePhotoMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectorCam.DirectorCamPawn:SetUsePhotoMode", 1)
            UE_COPY_PROPERTY_CUSTOM(InUsePhotoMode, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRoll(float InNewRoll)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectorCam.DirectorCamPawn:SetRoll", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewRoll, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPhotoModeExtraExposureCompensationValue(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectorCam.DirectorCamPawn:SetPhotoModeExtraExposureCompensationValue", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPhotoModeDisplaySaturationValue(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectorCam.DirectorCamPawn:SetPhotoModeDisplaySaturationValue", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPhotoModeDisplayContrastValue(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectorCam.DirectorCamPawn:SetPhotoModeDisplayContrastValue", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHidePlayer(bool bShouldHidePlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectorCam.DirectorCamPawn:SetHidePlayer", 1)
            UE_COPY_PROPERTY_CUSTOM(bShouldHidePlayer, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHideNPC(bool bShouldHideNPC)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectorCam.DirectorCamPawn:SetHideNPC", 1)
            UE_COPY_PROPERTY_CUSTOM(bShouldHideNPC, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFOV(float InNewFOV)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectorCam.DirectorCamPawn:SetFOV", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewFOV, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFocusDistance(float InFocusDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectorCam.DirectorCamPawn:SetFocusDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(InFocusDistance, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFocalLength(int32 InFocalLength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectorCam.DirectorCamPawn:SetFocalLength", 4)
            UE_COPY_PROPERTY_CUSTOM(InFocalLength, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnToggleRuleOfThirds()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectorCam.DirectorCamPawn:OnToggleRuleOfThirds", 0)
            UE_CALL_FUNCTION()
        }
        void OnPhotoModeReset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectorCam.DirectorCamPawn:OnPhotoModeReset", 0)
            UE_CALL_FUNCTION()
        }
        void LoadAsset(TSoftObjectPtr<UObject> Asset, FName ID, bool bUseBlockingLoad)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectorCam.DirectorCamPawn:LoadAsset", 49)
            UE_COPY_PROPERTY_CUSTOM(Asset, TSoftObjectPtr<UObject>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x28)
            UE_COPY_PROPERTY_CUSTOM(bUseBlockingLoad, bool, 0x30)
            UE_CALL_FUNCTION()
        }
        bool GetUsePhotoMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectorCam.DirectorCamPawn:GetUsePhotoMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FFloatRange GetFOVRange()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectorCam.DirectorCamPawn:GetFOVRange", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FFloatRange, 0x0)
        }
        int32 GetFocalLength()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectorCam.DirectorCamPawn:GetFocalLength", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void EnableCameraInput()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectorCam.DirectorCamPawn:EnableCameraInput", 0)
            UE_CALL_FUNCTION()
        }
        void ClosePhotoMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectorCam.DirectorCamPawn:ClosePhotoMode", 0)
            UE_CALL_FUNCTION()
        }
        void ClearAndDisableCameraInput()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectorCam.DirectorCamPawn:ClearAndDisableCameraInput", 0)
            UE_CALL_FUNCTION()
        }
        void BP_OnAssetLoaded(UObject* Asset, FName ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DirectorCam.DirectorCamPawn:BP_OnAssetLoaded", 16)
            UE_COPY_PROPERTY_CUSTOM(Asset, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
