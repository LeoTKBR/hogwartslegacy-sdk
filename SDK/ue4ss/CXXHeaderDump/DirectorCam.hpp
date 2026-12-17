#ifndef UE4SS_SDK_DirectorCam_HPP
#define UE4SS_SDK_DirectorCam_HPP

#include "DirectorCam_enums.hpp"

struct FPhotoModeFrame
{
    FString FrameName;                                                                // 0x0000 (size: 0x10)
    TSoftObjectPtr<class UTexture2D> FrameImage;                                      // 0x0010 (size: 0x28)
    float LogoVerticalPadding;                                                        // 0x0038 (size: 0x4)
    float LogoHorizontalPadding;                                                      // 0x003C (size: 0x4)

}; // Size: 0x40

struct FPhotoModeLogo
{
    FString FLogoName;                                                                // 0x0000 (size: 0x10)
    TSoftObjectPtr<class UTexture2D> LogoImage;                                       // 0x0010 (size: 0x28)

}; // Size: 0x38

struct FPhotoModePose
{
    FString PoseName;                                                                 // 0x0000 (size: 0x10)
    TSoftObjectPtr<class UAnimSequenceBase> PoseAnimation;                            // 0x0010 (size: 0x28)
    bool bShouldEquipWand;                                                            // 0x0038 (size: 0x1)

}; // Size: 0x40

struct FPhotoModePostProcessEntry
{
    FString FilterName;                                                               // 0x0000 (size: 0x10)
    TSoftObjectPtr<class UPhotoModePostProcess> Filter;                               // 0x0010 (size: 0x28)
    bool bShouldHideFilterStrengthSlider;                                             // 0x0038 (size: 0x1)

}; // Size: 0x40

class ADirectorCamController : public APlayerController
{
}; // Size: 0x5B0

class ADirectorCamPawn : public APawn
{
    class UPawnMovementComponent* MovementComponent;                                  // 0x02A8 (size: 0x8)
    class USphereComponent* CollisionComponent;                                       // 0x02B0 (size: 0x8)
    class UCameraComponent* CameraComponent;                                          // 0x02B8 (size: 0x8)
    bool bUsePhotoMode;                                                               // 0x02C0 (size: 0x1)
    class UPhotoModeConfig* PhotoModeConfig;                                          // 0x02C8 (size: 0x8)

    void UpdateOptionsMenu();
    void ShouldShowFilmGrainOption();
    void ShouldShowChromaticAberrationOption();
    void ShouldEnablePoseOption();
    void SetUsePhotoModePose(bool bUsePhotoModePose, class UAnimSequenceBase* PoseAnimation, bool bEquipWandForPose);
    void SetUsePhotoModeExtraExposureCompensation(bool bUsePhotoModeValue);
    void SetUsePhotoModeDisplaySaturation(bool bUsePhotoModeValue);
    void SetUsePhotoModeDisplayContrast(bool bUsePhotoModeValue);
    void SetUsePhotoMode(bool InUsePhotoMode);
    void SetRoll(float InNewRoll);
    void SetPhotoModeExtraExposureCompensationValue(float NewValue);
    void SetPhotoModeDisplaySaturationValue(float NewValue);
    void SetPhotoModeDisplayContrastValue(float NewValue);
    void SetHidePlayer(bool bShouldHidePlayer);
    void SetHideNPC(bool bShouldHideNPC);
    void SetFOV(float InNewFOV);
    void SetFocusDistance(float InFocusDistance);
    void SetFocalLength(int32 InFocalLength);
    void OnToggleRuleOfThirds();
    void OnPhotoModeReset();
    void LoadAsset(TSoftObjectPtr<class UObject> Asset, FName ID, bool bUseBlockingLoad);
    void GetUsePhotoMode();
    void GetFOVRange();
    void GetFocalLength();
    void EnableCameraInput();
    void ClosePhotoMode();
    void ClearAndDisableCameraInput();
    void BP_OnAssetLoaded(class UObject* Asset, FName ID);
}; // Size: 0x3E0

class UCameraStackBehaviorUserDollyZoomInput : public UCameraStackBehaviorDollyZoom
{
    float ZoomSpeed;                                                                  // 0x01E8 (size: 0x4)
    class UCurveFloat* InputMappingCurve;                                             // 0x01F0 (size: 0x8)
    float MinGamepadInputForAcceleration;                                             // 0x01F8 (size: 0x4)
    float AccelerationSpeedFactor;                                                    // 0x01FC (size: 0x4)
    float AccelerationEaseSpeed;                                                      // 0x0200 (size: 0x4)
    float DecelerationEaseSpeed;                                                      // 0x0204 (size: 0x4)
    float FilterFrequency;                                                            // 0x0208 (size: 0x4)
    float FilterDampingRatio;                                                         // 0x020C (size: 0x4)
    FCameraOptionName SensitivityOptionName;                                          // 0x0210 (size: 0x8)
    FCameraOptionName AccelerationOptionName;                                         // 0x0218 (size: 0x8)
    FCameraOptionName FilteringOptionName;                                            // 0x0220 (size: 0x8)
    FCameraOptionName SwitchRollAndZoomInputOptionName;                               // 0x0228 (size: 0x8)

}; // Size: 0x268

class UCameraStackBehaviorUserFocusDistanceInput : public UCameraStackBehaviorBlend
{
    float FocusDistanceSpeed;                                                         // 0x01B8 (size: 0x4)
    class UCurveFloat* InputMappingCurve;                                             // 0x01C0 (size: 0x8)
    float MinGamepadInputForAcceleration;                                             // 0x01C8 (size: 0x4)
    float AccelerationSpeedFactor;                                                    // 0x01CC (size: 0x4)
    float AccelerationEaseSpeed;                                                      // 0x01D0 (size: 0x4)
    float DecelerationEaseSpeed;                                                      // 0x01D4 (size: 0x4)
    float FilterFrequency;                                                            // 0x01D8 (size: 0x4)
    float FilterDampingRatio;                                                         // 0x01DC (size: 0x4)
    FCameraOptionName SensitivityOptionName;                                          // 0x01E0 (size: 0x8)
    FCameraOptionName AccelerationOptionName;                                         // 0x01E8 (size: 0x8)
    FCameraOptionName FilteringOptionName;                                            // 0x01F0 (size: 0x8)

}; // Size: 0x230

class UCameraStackBehaviorUserMoveInput : public UCameraStackBehaviorBlend
{
    bool bMoveCameraBoomRelativeToArm;                                                // 0x01B8 (size: 0x1)
    float DollyTruckSpeed;                                                            // 0x01BC (size: 0x4)
    float PedestalSpeed;                                                              // 0x01C0 (size: 0x4)
    bool bDollyInLocalSpace;                                                          // 0x01C4 (size: 0x1)
    bool bTruckInLocalSpace;                                                          // 0x01C5 (size: 0x1)
    bool bPedestalInLocalSpace;                                                       // 0x01C6 (size: 0x1)
    class UCurveFloat* InputMappingCurve;                                             // 0x01C8 (size: 0x8)
    float MinGamepadInputForAcceleration;                                             // 0x01D0 (size: 0x4)
    float AccelerationSpeedFactor;                                                    // 0x01D4 (size: 0x4)
    float AccelerationEaseSpeed;                                                      // 0x01D8 (size: 0x4)
    float DecelerationEaseSpeed;                                                      // 0x01DC (size: 0x4)
    float FilterFrequency;                                                            // 0x01E0 (size: 0x4)
    float FilterDampingRatio;                                                         // 0x01E4 (size: 0x4)
    FCameraOptionName SensitivityOptionName;                                          // 0x01E8 (size: 0x8)
    FCameraOptionName AccelerationOptionName;                                         // 0x01F0 (size: 0x8)
    FCameraOptionName PedestalSensitivityOptionName;                                  // 0x01F8 (size: 0x8)
    FCameraOptionName PedestalAccelerationOptionName;                                 // 0x0200 (size: 0x8)
    FCameraOptionName FilteringOptionName;                                            // 0x0208 (size: 0x8)
    FCameraOptionName DollyInLocalSpaceOptionName;                                    // 0x0210 (size: 0x8)
    FCameraOptionName TruckInLocalSpaceOptionName;                                    // 0x0218 (size: 0x8)
    FCameraOptionName PedestalInLocalSpaceOptionName;                                 // 0x0220 (size: 0x8)

}; // Size: 0x2C0

class UCameraStackBehaviorUserRollInput : public UCameraStackBehaviorBlend
{
    float RollSpeed;                                                                  // 0x01B8 (size: 0x4)
    class UCurveFloat* InputMappingCurve;                                             // 0x01C0 (size: 0x8)
    float MinGamepadInputForAcceleration;                                             // 0x01C8 (size: 0x4)
    float AccelerationSpeedFactor;                                                    // 0x01CC (size: 0x4)
    float AccelerationEaseSpeed;                                                      // 0x01D0 (size: 0x4)
    float DecelerationEaseSpeed;                                                      // 0x01D4 (size: 0x4)
    FCameraOptionName SensitivityOptionName;                                          // 0x01D8 (size: 0x8)
    FCameraOptionName AccelerationOptionName;                                         // 0x01E0 (size: 0x8)
    FCameraOptionName SwitchRollAndZoomInputOptionName;                               // 0x01E8 (size: 0x8)

}; // Size: 0x238

class UCameraStackBehaviorUserZoomInput : public UCameraStackBehaviorBlend
{
    float ZoomSpeed;                                                                  // 0x01B8 (size: 0x4)
    class UCurveFloat* InputMappingCurve;                                             // 0x01C0 (size: 0x8)
    float MinGamepadInputForAcceleration;                                             // 0x01C8 (size: 0x4)
    float AccelerationSpeedFactor;                                                    // 0x01CC (size: 0x4)
    float AccelerationEaseSpeed;                                                      // 0x01D0 (size: 0x4)
    float DecelerationEaseSpeed;                                                      // 0x01D4 (size: 0x4)
    float FilterFrequency;                                                            // 0x01D8 (size: 0x4)
    float FilterDampingRatio;                                                         // 0x01DC (size: 0x4)
    FCameraOptionName SensitivityOptionName;                                          // 0x01E0 (size: 0x8)
    FCameraOptionName AccelerationOptionName;                                         // 0x01E8 (size: 0x8)
    FCameraOptionName FilteringOptionName;                                            // 0x01F0 (size: 0x8)
    FCameraOptionName SwitchRollAndZoomInputOptionName;                               // 0x01F8 (size: 0x8)

}; // Size: 0x238

class UCameraStackDirectorCamArmOriginLockOnTargetGetter : public UCameraStackSecondaryTargetGetterBlend
{
}; // Size: 0xB0

class UCameraStackDirectorCamFocusDistanceLockOnTargetGetter : public UCameraStackSecondaryTargetGetterBlend
{
}; // Size: 0xB0

class UDirectorCamSettings : public UObject
{
    TSoftClassPtr<ADirectorCamController> PlayerControllerClass;                      // 0x0028 (size: 0x28)
    TSoftClassPtr<ADirectorCamPawn> PawnClass;                                        // 0x0050 (size: 0x28)

}; // Size: 0x78

class UPhotoModeConfig : public UDataAsset
{
    TArray<FPhotoModePostProcessEntry> PostProcessFilters;                            // 0x0030 (size: 0x10)
    TArray<FPhotoModeFrame> Frames;                                                   // 0x0040 (size: 0x10)
    TArray<FPhotoModeLogo> Logos;                                                     // 0x0050 (size: 0x10)
    TArray<FPhotoModePose> MalePoses;                                                 // 0x0060 (size: 0x10)
    TArray<FPhotoModePose> FemalePoses;                                               // 0x0070 (size: 0x10)

}; // Size: 0x80

class UPhotoModePostProcess : public UDataAsset
{
    FPostProcessSettings Settings;                                                    // 0x0030 (size: 0x5F0)

}; // Size: 0x620

#endif
