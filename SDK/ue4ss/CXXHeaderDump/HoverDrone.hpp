#ifndef UE4SS_SDK_HoverDrone_HPP
#define UE4SS_SDK_HoverDrone_HPP

#include "HoverDrone_enums.hpp"

struct FHoverDroneConfigStruct
{
    FString TestString;                                                               // 0x0000 (size: 0x10)

}; // Size: 0x10

class AHoverDroneController : public AActor
{
    FHoverDroneControllerOnControlModeChanged OnControlModeChanged;                   // 0x0258 (size: 0x10)
    void HoverDroneControlModeChanged(TEnumAsByte<EHoverDroneControlMode::Type> ControlMode);
    FHoverDroneControllerOnToggleMiniMap OnToggleMiniMap;                             // 0x0268 (size: 0x10)
    void HoverDroneToggleMiniMap(bool bShowMiniMap);
    TSubclassOf<class APawn> ControlModePawnClass;                                    // 0x0280 (size: 0x18)
    UClass* m_MinimapWidgetClass;                                                     // 0x02D8 (size: 0x8)
    class AActor* m_pFollowActor;                                                     // 0x02E0 (size: 0x8)
    FHoverDroneConfigStruct MyStruct;                                                 // 0x02E8 (size: 0x10)
    class UInputComponent* m_pInputComponent;                                         // 0x02F8 (size: 0x8)
    class APlayerController* m_pPlayerController;                                     // 0x0300 (size: 0x8)
    float JumpToBookmarkCameraFadeTime;                                               // 0x0308 (size: 0x4)
    float JumpToBookmarkCameraHoldBlackTime;                                          // 0x030C (size: 0x4)

    void ToggleHUD();
    void StartHoverDroneFromSystemMenu();
    void SetPlayerBounds(FVector BoundsMin, FVector BoundsMax);
    void GetPlayerBounds(FVector& Max, FVector& Min);
    void GetPawnAltitude();
    void GetDronePawn();
    void GetControlModeString();
    void GetControlMode();
}; // Size: 0x340

class AHoverDroneHUD : public AHUD
{
}; // Size: 0x358

class APhoenixHoverDronePawn : public ADefaultPawn
{
    float MaxAccelToGravRatio;                                                        // 0x02D0 (size: 0x4)
    float DroneTiltInterpSpeed_Accel;                                                 // 0x02D4 (size: 0x4)
    float DroneTiltInterpSpeed_Decel;                                                 // 0x02D8 (size: 0x4)
    float ZoomRate;                                                                   // 0x02DC (size: 0x4)
    float FOVInterpSpeed;                                                             // 0x02E0 (size: 0x4)
    float maxFOV;                                                                     // 0x02E4 (size: 0x4)
    float minFOV;                                                                     // 0x02E8 (size: 0x4)
    float SpeedAdjustment;                                                            // 0x02EC (size: 0x4)
    float SpeedAdjustRate;                                                            // 0x02F0 (size: 0x4)
    float SpeedAdjustMin;                                                             // 0x02F4 (size: 0x4)
    float SpeedAdjustMax;                                                             // 0x02F8 (size: 0x4)
    float MinIconScale;                                                               // 0x02FC (size: 0x4)
    float MinIconDist;                                                                // 0x0300 (size: 0x4)
    float MaxIconDist;                                                                // 0x0304 (size: 0x4)
    bool bAutoFocus;                                                                  // 0x0308 (size: 0x1)
    float AutoFocusInterpSpeed;                                                       // 0x030C (size: 0x4)
    float CameraApertureFStop;                                                        // 0x0310 (size: 0x4)
    class UCurveVector* ScreenFringeFOVCurve;                                         // 0x0318 (size: 0x8)
    FVector TouchingActorEntryPosition;                                               // 0x0320 (size: 0xC)
    TSubclassOf<class UUserWidget> m_progressWidgetClass;                             // 0x0330 (size: 0x8)
    TSubclassOf<class UUserWidget> m_followWidgetClass;                               // 0x0338 (size: 0x8)
    TSubclassOf<class UActorComponent> m_filterComponentClass;                        // 0x0340 (size: 0x8)
    UClass* m_MinimapWidgetClass;                                                     // 0x0348 (size: 0x8)
    class UCapsuleComponent* FoliageOverlapComponent;                                 // 0x0368 (size: 0x8)
    class UCapsuleComponent* ActorOverlapComponent;                                   // 0x0370 (size: 0x8)
    class UUserWidget* m_pMinimapWidget;                                              // 0x03B8 (size: 0x8)
    class UUserWidget* m_pProgressWidget;                                             // 0x03C0 (size: 0x8)
    class UUserWidget* m_pFollowWidget;                                               // 0x03C8 (size: 0x8)

    void IsMaintainingConstantAltitude();
    void GetAltitude();
    void AllowIcons(bool InVal);
    void ActorOverlapEndOverlap(class UPrimitiveComponent* OverlappedComp, class AActor* Other, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void ActorOverlapBeginOverlap(class UPrimitiveComponent* OverlappedComp, class AActor* Other, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& OverlapInfo);
}; // Size: 0x3D0

class UHoverDroneConfigObject : public UObject
{
    TSubclassOf<class AActor> m_HoverDroneControllerClass;                            // 0x0028 (size: 0x8)

}; // Size: 0x38

class UPhoenixHoverDroneMovementComponent : public UFloatingPawnMovement
{
    float RotAcceleration;                                                            // 0x01C8 (size: 0x4)
    float RotDeceleration;                                                            // 0x01CC (size: 0x4)
    float MaxPitchRotSpeed;                                                           // 0x01D0 (size: 0x4)
    float MaxYawRotSpeed;                                                             // 0x01D4 (size: 0x4)
    float TurboRotAcceleration;                                                       // 0x01D8 (size: 0x4)
    float TurboRotDeceleration;                                                       // 0x01DC (size: 0x4)
    float TurboMaxPitchRotSpeed;                                                      // 0x01E0 (size: 0x4)
    float TurboMaxYawRotSpeed;                                                        // 0x01E4 (size: 0x4)
    FVector2D TurboAccelerationRange;                                                 // 0x01E8 (size: 0x8)
    FVector2D TurboAccelerationAltitudeRange;                                         // 0x01F0 (size: 0x8)
    float TurboDeceleration;                                                          // 0x01F8 (size: 0x4)

}; // Size: 0x3D0

#endif
