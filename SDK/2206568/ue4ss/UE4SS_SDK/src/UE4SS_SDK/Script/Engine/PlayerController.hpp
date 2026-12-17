#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/EMouseCursor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/ActiveForceFeedbackEffect.hpp>
#include <UE4SS_SDK/Script/Engine/Controller.hpp>
#include <UE4SS_SDK/Script/Engine/ECameraShakePlaySpace.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <UE4SS_SDK/Script/Engine/EControllerAnalogStick.hpp>
#include <UE4SS_SDK/Script/Engine/EDynamicForceFeedbackAction.hpp>
#include <UE4SS_SDK/Script/Engine/EObjectTypeQuery.hpp>
#include <UE4SS_SDK/Script/Engine/ETraceTypeQuery.hpp>
#include <UE4SS_SDK/Script/Engine/ETravelType.hpp>
#include <UE4SS_SDK/Script/Engine/EViewTargetBlendFunction.hpp>
#include <UE4SS_SDK/Script/Engine/ForceFeedbackParameters.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/LatentActionInfo.hpp>
#include <UE4SS_SDK/Script/Engine/UniqueNetIdRepl.hpp>
#include <UE4SS_SDK/Script/Engine/UpdateLevelStreamingLevelStatus.hpp>
#include <UE4SS_SDK/Script/Engine/UpdateLevelVisibilityLevelInfo.hpp>
#include <UE4SS_SDK/Script/Engine/Vector_NetQuantize.hpp>
#include <UE4SS_SDK/Script/Engine/ViewTargetTransitionParams.hpp>
#include <UE4SS_SDK/Script/InputCore/EControllerHand.hpp>
#include <UE4SS_SDK/Script/InputCore/ETouchIndex.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class AEmitterCameraLensEffectBase;
    class AHUD;
    class APawn;
    class APlayerCameraManager;
    class APlayerState;
    class ASpectatorPawn;
    class UCameraAnim;
    class UCameraShakeBase;
    class UCameraShakeSourceComponent;
    class UCheatManager;
    class UForceFeedbackEffect;
    class UHapticFeedbackEffect_Base;
    class UInputComponent;
    class UInterpTrackInstDirector;
    class ULocalMessage;
    class UMaterialInterface;
    class UNetConnection;
    class UObject;
    class UPlayer;
    class UPlayerInput;
    class UPrimitiveComponent;
    class USceneComponent;
    class USoundBase;
    class UTouchInterface;
    class UUserWidget;

    // Super Size: 0x2C0
    // Size: 0x5B0 (unaligned: 0x5B0, alignment: 0x8)
    class RC_UE4SS_SDK_API APlayerController : public WSDK::AController
    {
    public:
        // Properties.
        UPlayer* Player{}; // 0x2C0
        APawn* AcknowledgedPawn{}; // 0x2C8
        UInterpTrackInstDirector* ControllingDirTrackInst{}; // 0x2D0
        AHUD* MyHUD{}; // 0x2D8
        APlayerCameraManager* PlayerCameraManager{}; // 0x2E0
        TSubclassOf<APlayerCameraManager> PlayerCameraManagerClass{}; // 0x2E8
        bool bAutoManageActiveCameraTarget{}; // 0x2F0
        uint8 padding_1[0x3]{}; // 0x2F1
        FRotator TargetViewRotation{}; // 0x2F4
        uint8 padding_2[0xC]{}; // 0x300
        float SmoothTargetViewRotationSpeed{}; // 0x30C
        uint8 padding_3[0x8]{}; // 0x310
        TArray<AActor*> HiddenActors{}; // 0x318
        TArray<TWeakObjectPtr<UPrimitiveComponent>> HiddenPrimitiveComponents{}; // 0x328
        uint8 padding_4[0x4]{}; // 0x338
        float LastSpectatorStateSynchTime{}; // 0x33C
        FVector LastSpectatorSyncLocation{}; // 0x340
        FRotator LastSpectatorSyncRotation{}; // 0x34C
        int32 ClientCap{}; // 0x358
        uint8 padding_5[0x4]{}; // 0x35C
        UCheatManager* CheatManager{}; // 0x360
        TSubclassOf<UCheatManager> CheatClass{}; // 0x368
        UPlayerInput* PlayerInput{}; // 0x370
        TArray<FActiveForceFeedbackEffect> ActiveForceFeedbackEffects{}; // 0x378
        uint8 padding_6[0x80]{}; // 0x388
        uint8 padding_7 : 1{}; // 0x408 (0x1)
        uint8 padding_8 : 1{}; // 0x408 (0x2)
        uint8 padding_9 : 1{}; // 0x408 (0x4)
        uint8 padding_10 : 1{}; // 0x408 (0x8)
        uint8 bPlayerIsWaiting : 1{}; // 0x408 (0x10)
        uint8 padding_11 : 1{}; // 0x408 (0x20)
        uint8 padding_12 : 1{}; // 0x408 (0x40)
        uint8 padding_13 : 1{}; // 0x408 (0x80)
        uint8 padding_14[0x3]{}; // 0x409
        uint8 NetPlayerIndex{}; // 0x40C
        uint8 padding_15[0x3B]{}; // 0x40D
        UNetConnection* PendingSwapConnection{}; // 0x448
        UNetConnection* NetConnection{}; // 0x450
        uint8 padding_16[0xC]{}; // 0x458
        float InputYawScale{}; // 0x464
        float InputPitchScale{}; // 0x468
        float InputRollScale{}; // 0x46C
        uint8 bShowMouseCursor : 1{}; // 0x470 (0x1)
        uint8 bEnableClickEvents : 1{}; // 0x470 (0x2)
        uint8 bEnableTouchEvents : 1{}; // 0x470 (0x4)
        uint8 bEnableMouseOverEvents : 1{}; // 0x470 (0x8)
        uint8 bEnableTouchOverEvents : 1{}; // 0x470 (0x10)
        uint8 bForceFeedbackEnabled : 1{}; // 0x470 (0x20)
        uint8 padding_17 : 1{}; // 0x470 (0x40)
        uint8 padding_18 : 1{}; // 0x470 (0x80)
        uint8 padding_19[0x3]{}; // 0x471
        float ForceFeedbackScale{}; // 0x474
        float HapticFeedbackScale{}; // 0x478
        uint8 padding_20[0x4]{}; // 0x47C
        TArray<FKey> ClickEventKeys{}; // 0x480
        TEnumAsByte<EMouseCursor::Type> DefaultMouseCursor{}; // 0x490
        TEnumAsByte<EMouseCursor::Type> CurrentMouseCursor{}; // 0x491
        TEnumAsByte<ECollisionChannel> DefaultClickTraceChannel{}; // 0x492
        TEnumAsByte<ECollisionChannel> CurrentClickTraceChannel{}; // 0x493
        float HitResultTraceDistance{}; // 0x494
        uint16 SeamlessTravelCount{}; // 0x498
        uint16 LastCompletedSeamlessTravelCount{}; // 0x49A
        uint8 padding_21[0x74]{}; // 0x49C
        UInputComponent* InactiveStateInputComponent{}; // 0x510
        uint8 padding_22 : 1{}; // 0x518 (0x1)
        uint8 padding_23 : 1{}; // 0x518 (0x2)
        uint8 bShouldPerformFullTickWhenPaused : 1{}; // 0x518 (0x4)
        uint8 padding_24 : 1{}; // 0x518 (0x8)
        uint8 padding_25 : 1{}; // 0x518 (0x10)
        uint8 padding_26 : 1{}; // 0x518 (0x20)
        uint8 padding_27 : 1{}; // 0x518 (0x40)
        uint8 padding_28 : 1{}; // 0x518 (0x80)
        uint8 padding_29[0x17]{}; // 0x519
        UTouchInterface* CurrentTouchInterface{}; // 0x530
        uint8 padding_30[0x50]{}; // 0x538
        ASpectatorPawn* SpectatorPawn{}; // 0x588
        uint8 padding_31[0x4]{}; // 0x590
        bool bIsLocalPlayerController{}; // 0x594
        uint8 padding_32[0x3]{}; // 0x595
        FVector SpawnLocation{}; // 0x598
        uint8 padding_33[0xC]{}; // 0x5A4

        // Functions.
        bool WasInputKeyJustReleased(FKey Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:WasInputKeyJustReleased", 25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool WasInputKeyJustPressed(FKey Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:WasInputKeyJustPressed", 25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        void ToggleSpeaking(bool bInSpeaking)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ToggleSpeaking", 1)
            UE_COPY_PROPERTY_CUSTOM(bInSpeaking, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void TestServerLevelVisibilityChange(FName PackageName, FName Filename)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:TestServerLevelVisibilityChange", 16)
            UE_COPY_PROPERTY_CUSTOM(PackageName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Filename, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void SwitchLevel(FString& URL)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:SwitchLevel", 16)
            UE_COPY_PROPERTY_CUSTOM(URL, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void StopMemTrace()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:StopMemTrace", 0)
            UE_CALL_FUNCTION()
        }
        void StopHapticEffect(EControllerHand Hand)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:StopHapticEffect", 1)
            UE_COPY_PROPERTY_CUSTOM(Hand, EControllerHand, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartMemTrace(FString& ip, int32 Port)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:StartMemTrace", 20)
            UE_COPY_PROPERTY_CUSTOM(ip, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Port, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void StartFire(uint8 FireModeNum)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:StartFire", 1)
            UE_COPY_PROPERTY_CUSTOM(FireModeNum, uint8, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVirtualJoystickVisibility(bool bVisible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:SetVirtualJoystickVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(bVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetViewTargetWithBlend(AActor* NewViewTarget, float BlendTime, TEnumAsByte<EViewTargetBlendFunction> BlendFunc, float BlendExp, bool bLockOutgoing)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:SetViewTargetWithBlend", 21)
            UE_COPY_PROPERTY_CUSTOM(NewViewTarget, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BlendTime, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BlendFunc, TEnumAsByte<EViewTargetBlendFunction>, 0xC)
            UE_COPY_PROPERTY_CUSTOM(BlendExp, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bLockOutgoing, bool, 0x14)
            UE_CALL_FUNCTION()
        }
        void SetShouldPerformFullTickWhenPaused(bool ShouldPerformFullTickWhenPaused)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:SetShouldPerformFullTickWhenPaused", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldPerformFullTickWhenPaused, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetName(FString& S)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:SetName", 16)
            UE_COPY_PROPERTY_CUSTOM(S, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMouseLocation(int32 X, int32 Y)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:SetMouseLocation", 8)
            UE_COPY_PROPERTY_CUSTOM(X, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Y, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetMouseCursorWidget(TEnumAsByte<EMouseCursor::Type> Cursor, UUserWidget* CursorWidget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:SetMouseCursorWidget", 16)
            UE_COPY_PROPERTY_CUSTOM(Cursor, TEnumAsByte<EMouseCursor::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CursorWidget, UUserWidget*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetHapticsByValue(float Frequency, float Amplitude, EControllerHand Hand)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:SetHapticsByValue", 9)
            UE_COPY_PROPERTY_CUSTOM(Frequency, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Amplitude, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Hand, EControllerHand, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetDisableHaptics(bool bNewDisabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:SetDisableHaptics", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewDisabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetControllerLightColor(FColor Color)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:SetControllerLightColor", 4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Color.b, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Color.G, 0x0, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Color.R, 0x0, 0x2)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Color.A, 0x0, 0x3)
            UE_CALL_FUNCTION()
        }
        void SetCinematicMode(bool bInCinematicMode, bool bHidePlayer, bool bAffectsHUD, bool bAffectsMovement, bool bAffectsTurning)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:SetCinematicMode", 5)
            UE_COPY_PROPERTY_CUSTOM(bInCinematicMode, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bHidePlayer, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bAffectsHUD, bool, 0x2)
            UE_COPY_PROPERTY_CUSTOM(bAffectsMovement, bool, 0x3)
            UE_COPY_PROPERTY_CUSTOM(bAffectsTurning, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetAudioListenerOverride(USceneComponent* AttachToComponent, FVector Location, FRotator Rotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:SetAudioListenerOverride", 32)
            UE_COPY_PROPERTY_CUSTOM(AttachToComponent, USceneComponent*, 0x0)
            UE_COPY_VECTOR(Location, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x14, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x14, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x14, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetAudioListenerAttenuationOverride(USceneComponent* AttachToComponent, FVector AttenuationLocationOVerride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:SetAudioListenerAttenuationOverride", 20)
            UE_COPY_PROPERTY_CUSTOM(AttachToComponent, USceneComponent*, 0x0)
            UE_COPY_VECTOR(AttenuationLocationOVerride, 0x8)
            UE_CALL_FUNCTION()
        }
        void ServerViewSelf(FViewTargetTransitionParams TransitionParams)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ServerViewSelf", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TransitionParams.BlendTime, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<EViewTargetBlendFunction>, TransitionParams.BlendFunction, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TransitionParams.BlendExp, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, TransitionParams.bLockOutgoing, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void ServerViewPrevPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ServerViewPrevPlayer", 0)
            UE_CALL_FUNCTION()
        }
        void ServerViewNextPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ServerViewNextPlayer", 0)
            UE_CALL_FUNCTION()
        }
        void ServerVerifyViewTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ServerVerifyViewTarget", 0)
            UE_CALL_FUNCTION()
        }
        void ServerUpdateMultipleLevelsVisibility(TArray<FUpdateLevelVisibilityLevelInfo>& LevelVisibilities)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ServerUpdateMultipleLevelsVisibility", 16)
            UE_COPY_PROPERTY_CUSTOM(LevelVisibilities, TArray<FUpdateLevelVisibilityLevelInfo>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ServerUpdateLevelVisibility(FUpdateLevelVisibilityLevelInfo& LevelVisibility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ServerUpdateLevelVisibility", 20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LevelVisibility.PackageName, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LevelVisibility.Filename, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, LevelVisibility.bIsVisible, 0x0, 0x10)
            UE_CALL_FUNCTION()
        }
        void ServerUpdateCamera(FVector_NetQuantize CamLoc, int32 CamPitchAndYaw)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ServerUpdateCamera", 16)
            UE_COPY_PROPERTY_CUSTOM(CamPitchAndYaw, int32, 0xC)
            UE_CALL_FUNCTION()
        }
        void ServerUnmutePlayer(FUniqueNetIdRepl PlayerId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ServerUnmutePlayer", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<uint8>, PlayerId.ReplicationBytes, 0x0, 0x18)
            UE_CALL_FUNCTION()
        }
        void ServerToggleAILogging()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ServerToggleAILogging", 0)
            UE_CALL_FUNCTION()
        }
        void ServerShortTimeout()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ServerShortTimeout", 0)
            UE_CALL_FUNCTION()
        }
        void ServerSetSpectatorWaiting(bool bWaiting)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ServerSetSpectatorWaiting", 1)
            UE_COPY_PROPERTY_CUSTOM(bWaiting, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ServerSetSpectatorLocation(FVector NewLoc, FRotator NewRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ServerSetSpectatorLocation", 24)
            UE_COPY_VECTOR(NewLoc, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRot.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRot.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRot.Roll, 0xC, 0x8)
            UE_CALL_FUNCTION()
        }
        void ServerRestartPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ServerRestartPlayer", 0)
            UE_CALL_FUNCTION()
        }
        void ServerPause()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ServerPause", 0)
            UE_CALL_FUNCTION()
        }
        void ServerNotifyLoadedWorld(FName WorldPackageName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ServerNotifyLoadedWorld", 8)
            UE_COPY_PROPERTY_CUSTOM(WorldPackageName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void ServerMutePlayer(FUniqueNetIdRepl PlayerId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ServerMutePlayer", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<uint8>, PlayerId.ReplicationBytes, 0x0, 0x18)
            UE_CALL_FUNCTION()
        }
        void ServerExecRPC(FString& Msg)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ServerExecRPC", 16)
            UE_COPY_PROPERTY_CUSTOM(Msg, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ServerExec(FString& Msg)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ServerExec", 16)
            UE_COPY_PROPERTY_CUSTOM(Msg, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ServerCheckClientPossessionReliable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ServerCheckClientPossessionReliable", 0)
            UE_CALL_FUNCTION()
        }
        void ServerCheckClientPossession()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ServerCheckClientPossession", 0)
            UE_CALL_FUNCTION()
        }
        void ServerChangeName(FString& S)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ServerChangeName", 16)
            UE_COPY_PROPERTY_CUSTOM(S, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ServerCamera(FName NewMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ServerCamera", 8)
            UE_COPY_PROPERTY_CUSTOM(NewMode, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void ServerAcknowledgePossession(APawn* P)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ServerAcknowledgePossession", 8)
            UE_COPY_PROPERTY_CUSTOM(P, APawn*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SendToConsole(FString& Command)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:SendToConsole", 16)
            UE_COPY_PROPERTY_CUSTOM(Command, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void RestartLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:RestartLevel", 0)
            UE_CALL_FUNCTION()
        }
        void ResetControllerLightColor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ResetControllerLightColor", 0)
            UE_CALL_FUNCTION()
        }
        bool ProjectWorldLocationToScreen(FVector WorldLocation, FVector2D& ScreenLocation, bool bPlayerViewportRelative)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ProjectWorldLocationToScreen", 22)
            UE_COPY_VECTOR(WorldLocation, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bPlayerViewportRelative, bool, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ScreenLocation, FVector2D, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x15)
        }
        void PlayHapticEffect(UHapticFeedbackEffect_Base* HapticEffect, EControllerHand Hand, float Scale, bool bLoop)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:PlayHapticEffect", 17)
            UE_COPY_PROPERTY_CUSTOM(HapticEffect, UHapticFeedbackEffect_Base*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Hand, EControllerHand, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bLoop, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void PlayDynamicForceFeedback(float Intensity, float Duration, bool bAffectsLeftLarge, bool bAffectsLeftSmall, bool bAffectsRightLarge, bool bAffectsRightSmall, TEnumAsByte<EDynamicForceFeedbackAction::Type> Action, FLatentActionInfo LatentInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:PlayDynamicForceFeedback", 40)
            UE_COPY_PROPERTY_CUSTOM(Intensity, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bAffectsLeftLarge, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bAffectsLeftSmall, bool, 0x9)
            UE_COPY_PROPERTY_CUSTOM(bAffectsRightLarge, bool, 0xA)
            UE_COPY_PROPERTY_CUSTOM(bAffectsRightSmall, bool, 0xB)
            UE_COPY_PROPERTY_CUSTOM(Action, TEnumAsByte<EDynamicForceFeedbackAction::Type>, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.Linkage, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.UUID, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LatentInfo.ExecutionFunction, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, LatentInfo.CallbackTarget, 0x10, 0x10)
            UE_CALL_FUNCTION()
        }
        void Pause()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:Pause", 0)
            UE_CALL_FUNCTION()
        }
        void OnServerStartedVisualLogger(bool bIsLogging)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:OnServerStartedVisualLogger", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsLogging, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void MemTraceUserMark(FString& userMark)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:MemTraceUserMark", 16)
            UE_COPY_PROPERTY_CUSTOM(userMark, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void LocalTravel(FString& URL)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:LocalTravel", 16)
            UE_COPY_PROPERTY_CUSTOM(URL, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void K2_ClientPlayForceFeedback(UForceFeedbackEffect* ForceFeedbackEffect, FName Tag, bool bLooping, bool bIgnoreTimeDilation, bool bPlayWhilePaused)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:K2_ClientPlayForceFeedback", 19)
            UE_COPY_PROPERTY_CUSTOM(ForceFeedbackEffect, UForceFeedbackEffect*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Tag, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bLooping, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreTimeDilation, bool, 0x11)
            UE_COPY_PROPERTY_CUSTOM(bPlayWhilePaused, bool, 0x12)
            UE_CALL_FUNCTION()
        }
        bool IsInputKeyDown(FKey Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:IsInputKeyDown", 25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        void GetViewportSize(int32& SizeX, int32& SizeY)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:GetViewportSize", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SizeX, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(SizeY, int32, 0x4)
        }
        ASpectatorPawn* GetSpectatorPawn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:GetSpectatorPawn", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ASpectatorPawn*, 0x0)
        }
        bool GetMousePosition(float& LocationX, float& LocationY)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:GetMousePosition", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LocationX, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(LocationY, float, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        FVector GetInputVectorKeyState(FKey Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:GetInputVectorKeyState", 36)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        void GetInputTouchState(TEnumAsByte<ETouchIndex::Type> FingerIndex, float& LocationX, float& LocationY, bool& bIsCurrentlyPressed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:GetInputTouchState", 13)
            UE_COPY_PROPERTY_CUSTOM(FingerIndex, TEnumAsByte<ETouchIndex::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LocationX, float, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(LocationY, float, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsCurrentlyPressed, bool, 0xC)
        }
        void GetInputMouseDelta(float& DeltaX, float& DeltaY)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:GetInputMouseDelta", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DeltaX, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(DeltaY, float, 0x4)
        }
        void GetInputMotionState(FVector& Tilt, FVector& RotationRate, FVector& Gravity, FVector& Acceleration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:GetInputMotionState", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Tilt, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(RotationRate, FVector, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(Gravity, FVector, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(Acceleration, FVector, 0x24)
        }
        float GetInputKeyTimeDown(FKey Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:GetInputKeyTimeDown", 28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        void GetInputAnalogStickState(TEnumAsByte<EControllerAnalogStick::Type> WhichStick, float& StickX, float& StickY)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:GetInputAnalogStickState", 12)
            UE_COPY_PROPERTY_CUSTOM(WhichStick, TEnumAsByte<EControllerAnalogStick::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(StickX, float, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(StickY, float, 0x8)
        }
        float GetInputAnalogKeyState(FKey Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:GetInputAnalogKeyState", 28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        AHUD* GetHUD()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:GetHUD", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AHUD*, 0x0)
        }
        bool GetHitResultUnderFingerForObjects(TEnumAsByte<ETouchIndex::Type> FingerIndex, TArray<TEnumAsByte<EObjectTypeQuery>>& ObjectTypes, bool bTraceComplex, FHitResult& HitResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:GetHitResultUnderFingerForObjects", 165)
            UE_COPY_PROPERTY_CUSTOM(FingerIndex, TEnumAsByte<ETouchIndex::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ObjectTypes, TArray<TEnumAsByte<EObjectTypeQuery>>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x1C)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xA4)
        }
        bool GetHitResultUnderFingerByChannel(TEnumAsByte<ETouchIndex::Type> FingerIndex, TEnumAsByte<ETraceTypeQuery> TraceChannel, bool bTraceComplex, FHitResult& HitResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:GetHitResultUnderFingerByChannel", 141)
            UE_COPY_PROPERTY_CUSTOM(FingerIndex, TEnumAsByte<ETouchIndex::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TraceChannel, TEnumAsByte<ETraceTypeQuery>, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x2)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8C)
        }
        bool GetHitResultUnderFinger(TEnumAsByte<ETouchIndex::Type> FingerIndex, TEnumAsByte<ECollisionChannel> TraceChannel, bool bTraceComplex, FHitResult& HitResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:GetHitResultUnderFinger", 141)
            UE_COPY_PROPERTY_CUSTOM(FingerIndex, TEnumAsByte<ETouchIndex::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TraceChannel, TEnumAsByte<ECollisionChannel>, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x2)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8C)
        }
        bool GetHitResultUnderCursorForObjects(TArray<TEnumAsByte<EObjectTypeQuery>>& ObjectTypes, bool bTraceComplex, FHitResult& HitResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:GetHitResultUnderCursorForObjects", 157)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ObjectTypes, TArray<TEnumAsByte<EObjectTypeQuery>>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9C)
        }
        bool GetHitResultUnderCursorByChannel(TEnumAsByte<ETraceTypeQuery> TraceChannel, bool bTraceComplex, FHitResult& HitResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:GetHitResultUnderCursorByChannel", 141)
            UE_COPY_PROPERTY_CUSTOM(TraceChannel, TEnumAsByte<ETraceTypeQuery>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8C)
        }
        bool GetHitResultUnderCursor(TEnumAsByte<ECollisionChannel> TraceChannel, bool bTraceComplex, FHitResult& HitResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:GetHitResultUnderCursor", 141)
            UE_COPY_PROPERTY_CUSTOM(TraceChannel, TEnumAsByte<ECollisionChannel>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bTraceComplex, bool, 0x1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8C)
        }
        float GetHapticFeedbackScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:GetHapticFeedbackScale", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetForceFeedbackScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:GetForceFeedbackScale", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FVector GetFocalLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:GetFocalLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        void FOV(float NewFOV)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:FOV", 4)
            UE_COPY_PROPERTY_CUSTOM(NewFOV, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void EnableCheats()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:EnableCheats", 0)
            UE_CALL_FUNCTION()
        }
        bool DeprojectScreenPositionToWorld(float ScreenX, float ScreenY, FVector& WorldLocation, FVector& WorldDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:DeprojectScreenPositionToWorld", 33)
            UE_COPY_PROPERTY_CUSTOM(ScreenX, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ScreenY, float, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldLocation, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldDirection, FVector, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        bool DeprojectMousePositionToWorld(FVector& WorldLocation, FVector& WorldDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:DeprojectMousePositionToWorld", 25)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldLocation, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldDirection, FVector, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        void ConsoleKey(FKey Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ConsoleKey", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClientWasKicked(FText& KickReason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientWasKicked", 24)
            UE_COPY_PROPERTY_CUSTOM(KickReason, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClientVoiceHandshakeComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientVoiceHandshakeComplete", 0)
            UE_CALL_FUNCTION()
        }
        void ClientUpdateMultipleLevelsStreamingStatus(TArray<FUpdateLevelStreamingLevelStatus>& LevelStatuses)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientUpdateMultipleLevelsStreamingStatus", 16)
            UE_COPY_PROPERTY_CUSTOM(LevelStatuses, TArray<FUpdateLevelStreamingLevelStatus>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClientUpdateLevelStreamingStatus(FName PackageName, bool bNewShouldBeLoaded, bool bNewShouldBeVisible, bool bNewShouldBlockOnLoad, int32 LODIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientUpdateLevelStreamingStatus", 16)
            UE_COPY_PROPERTY_CUSTOM(PackageName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bNewShouldBeLoaded, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bNewShouldBeVisible, bool, 0x9)
            UE_COPY_PROPERTY_CUSTOM(bNewShouldBlockOnLoad, bool, 0xA)
            UE_COPY_PROPERTY_CUSTOM(LODIndex, int32, 0xC)
            UE_CALL_FUNCTION()
        }
        void ClientUnmutePlayer(FUniqueNetIdRepl PlayerId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientUnmutePlayer", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<uint8>, PlayerId.ReplicationBytes, 0x0, 0x18)
            UE_CALL_FUNCTION()
        }
        void ClientTravelInternal(FString& URL, TEnumAsByte<ETravelType> TravelType, bool bSeamless, FGuid MapPackageGuid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientTravelInternal", 36)
            UE_COPY_PROPERTY_CUSTOM(URL, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TravelType, TEnumAsByte<ETravelType>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bSeamless, bool, 0x11)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, MapPackageGuid.A, 0x14, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, MapPackageGuid.b, 0x14, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, MapPackageGuid.C, 0x14, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, MapPackageGuid.D, 0x14, 0xC)
            UE_CALL_FUNCTION()
        }
        void ClientTravel(FString& URL, TEnumAsByte<ETravelType> TravelType, bool bSeamless, FGuid MapPackageGuid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientTravel", 36)
            UE_COPY_PROPERTY_CUSTOM(URL, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TravelType, TEnumAsByte<ETravelType>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bSeamless, bool, 0x11)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, MapPackageGuid.A, 0x14, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, MapPackageGuid.b, 0x14, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, MapPackageGuid.C, 0x14, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, MapPackageGuid.D, 0x14, 0xC)
            UE_CALL_FUNCTION()
        }
        void ClientTeamMessage(APlayerState* SenderPlayerState, FString& S, FName Type, float MsgLifeTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientTeamMessage", 36)
            UE_COPY_PROPERTY_CUSTOM(SenderPlayerState, APlayerState*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(S, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Type, FName, 0x18)
            UE_COPY_PROPERTY_CUSTOM(MsgLifeTime, float, 0x20)
            UE_CALL_FUNCTION()
        }
        void ClientStopForceFeedback(UForceFeedbackEffect* ForceFeedbackEffect, FName Tag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientStopForceFeedback", 16)
            UE_COPY_PROPERTY_CUSTOM(ForceFeedbackEffect, UForceFeedbackEffect*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Tag, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void ClientStopCameraShakesFromSource(UCameraShakeSourceComponent* SourceComponent, bool bImmediately)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientStopCameraShakesFromSource", 9)
            UE_COPY_PROPERTY_CUSTOM(SourceComponent, UCameraShakeSourceComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bImmediately, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void ClientStopCameraShake(TSubclassOf<UCameraShakeBase> Shake, bool bImmediately)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientStopCameraShake", 9)
            UE_COPY_PROPERTY_CUSTOM(Shake, TSubclassOf<UCameraShakeBase>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bImmediately, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void ClientStopCameraAnim(UCameraAnim* AnimToStop)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientStopCameraAnim", 8)
            UE_COPY_PROPERTY_CUSTOM(AnimToStop, UCameraAnim*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClientStartOnlineSession()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientStartOnlineSession", 0)
            UE_CALL_FUNCTION()
        }
        void ClientStartCameraShakeFromSource(TSubclassOf<UCameraShakeBase> Shake, UCameraShakeSourceComponent* SourceComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientStartCameraShakeFromSource", 16)
            UE_COPY_PROPERTY_CUSTOM(Shake, TSubclassOf<UCameraShakeBase>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SourceComponent, UCameraShakeSourceComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ClientStartCameraShake(TSubclassOf<UCameraShakeBase> Shake, float Scale, ECameraShakePlaySpace PlaySpace, FRotator UserPlaySpaceRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientStartCameraShake", 28)
            UE_COPY_PROPERTY_CUSTOM(Shake, TSubclassOf<UCameraShakeBase>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PlaySpace, ECameraShakePlaySpace, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UserPlaySpaceRot.Pitch, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UserPlaySpaceRot.Yaw, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UserPlaySpaceRot.Roll, 0x10, 0x8)
            UE_CALL_FUNCTION()
        }
        void ClientSpawnCameraLensEffect(TSubclassOf<AEmitterCameraLensEffectBase> LensEffectEmitterClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientSpawnCameraLensEffect", 8)
            UE_COPY_PROPERTY_CUSTOM(LensEffectEmitterClass, TSubclassOf<AEmitterCameraLensEffectBase>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClientSetViewTarget(AActor* A, FViewTargetTransitionParams TransitionParams)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientSetViewTarget", 24)
            UE_COPY_PROPERTY_CUSTOM(A, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TransitionParams.BlendTime, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<EViewTargetBlendFunction>, TransitionParams.BlendFunction, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TransitionParams.BlendExp, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, TransitionParams.bLockOutgoing, 0x8, 0xC)
            UE_CALL_FUNCTION()
        }
        void ClientSetSpectatorWaiting(bool bWaiting)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientSetSpectatorWaiting", 1)
            UE_COPY_PROPERTY_CUSTOM(bWaiting, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClientSetHUD(TSubclassOf<AHUD> NewHUDClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientSetHUD", 8)
            UE_COPY_PROPERTY_CUSTOM(NewHUDClass, TSubclassOf<AHUD>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClientSetForceMipLevelsToBeResident(UMaterialInterface* Material, float ForceDuration, int32 CinematicTextureGroups)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientSetForceMipLevelsToBeResident", 16)
            UE_COPY_PROPERTY_CUSTOM(Material, UMaterialInterface*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ForceDuration, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(CinematicTextureGroups, int32, 0xC)
            UE_CALL_FUNCTION()
        }
        void ClientSetCinematicMode(bool bInCinematicMode, bool bAffectsMovement, bool bAffectsTurning, bool bAffectsHUD)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientSetCinematicMode", 4)
            UE_COPY_PROPERTY_CUSTOM(bInCinematicMode, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bAffectsMovement, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bAffectsTurning, bool, 0x2)
            UE_COPY_PROPERTY_CUSTOM(bAffectsHUD, bool, 0x3)
            UE_CALL_FUNCTION()
        }
        void ClientSetCameraMode(FName NewCamMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientSetCameraMode", 8)
            UE_COPY_PROPERTY_CUSTOM(NewCamMode, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClientSetCameraFade(bool bEnableFading, FColor FadeColor, FVector2D FadeAlpha, float FadeTime, bool bFadeAudio, bool bHoldWhenFinished)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientSetCameraFade", 22)
            UE_COPY_PROPERTY_CUSTOM(bEnableFading, bool, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, FadeColor.b, 0x4, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, FadeColor.G, 0x4, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, FadeColor.R, 0x4, 0x2)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, FadeColor.A, 0x4, 0x3)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, FadeAlpha.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, FadeAlpha.Y, 0x8, 0x4)
            UE_COPY_PROPERTY_CUSTOM(FadeTime, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bFadeAudio, bool, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bHoldWhenFinished, bool, 0x15)
            UE_CALL_FUNCTION()
        }
        void ClientSetBlockOnAsyncLoading()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientSetBlockOnAsyncLoading", 0)
            UE_CALL_FUNCTION()
        }
        void ClientReturnToMainMenuWithTextReason(FText& ReturnReason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientReturnToMainMenuWithTextReason", 24)
            UE_COPY_PROPERTY_CUSTOM(ReturnReason, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClientReturnToMainMenu(FString& ReturnReason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientReturnToMainMenu", 16)
            UE_COPY_PROPERTY_CUSTOM(ReturnReason, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClientRetryClientRestart(APawn* NewPawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientRetryClientRestart", 8)
            UE_COPY_PROPERTY_CUSTOM(NewPawn, APawn*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClientRestart(APawn* NewPawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientRestart", 8)
            UE_COPY_PROPERTY_CUSTOM(NewPawn, APawn*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClientReset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientReset", 0)
            UE_CALL_FUNCTION()
        }
        void ClientRepObjRef(UObject* Object)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientRepObjRef", 8)
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClientReceiveLocalizedMessage(TSubclassOf<ULocalMessage> Message, int32 Switch, APlayerState* RelatedPlayerState_1, APlayerState* RelatedPlayerState_2, UObject* OptionalObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientReceiveLocalizedMessage", 40)
            UE_COPY_PROPERTY_CUSTOM(Message, TSubclassOf<ULocalMessage>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Switch, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(RelatedPlayerState_1, APlayerState*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(RelatedPlayerState_2, APlayerState*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(OptionalObject, UObject*, 0x20)
            UE_CALL_FUNCTION()
        }
        void ClientPrestreamTextures(AActor* ForcedActor, float ForceDuration, bool bEnableStreaming, int32 CinematicTextureGroups)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientPrestreamTextures", 20)
            UE_COPY_PROPERTY_CUSTOM(ForcedActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ForceDuration, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bEnableStreaming, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(CinematicTextureGroups, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void ClientPrepareMapChange(FName LevelName, bool bFirst, bool bLast)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientPrepareMapChange", 10)
            UE_COPY_PROPERTY_CUSTOM(LevelName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bFirst, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bLast, bool, 0x9)
            UE_CALL_FUNCTION()
        }
        void ClientPlaySoundAtLocation(USoundBase* Sound, FVector Location, float VolumeMultiplier, float PitchMultiplier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientPlaySoundAtLocation", 28)
            UE_COPY_PROPERTY_CUSTOM(Sound, USoundBase*, 0x0)
            UE_COPY_VECTOR(Location, 0x8)
            UE_COPY_PROPERTY_CUSTOM(VolumeMultiplier, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(PitchMultiplier, float, 0x18)
            UE_CALL_FUNCTION()
        }
        void ClientPlaySound(USoundBase* Sound, float VolumeMultiplier, float PitchMultiplier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientPlaySound", 16)
            UE_COPY_PROPERTY_CUSTOM(Sound, USoundBase*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(VolumeMultiplier, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PitchMultiplier, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void ClientPlayForceFeedback_Internal(UForceFeedbackEffect* ForceFeedbackEffect, FForceFeedbackParameters Params)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientPlayForceFeedback_Internal", 20)
            UE_COPY_PROPERTY_CUSTOM(ForceFeedbackEffect, UForceFeedbackEffect*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Params.Tag, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Params.bLooping, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Params.bIgnoreTimeDilation, 0x8, 0x9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Params.bPlayWhilePaused, 0x8, 0xA)
            UE_CALL_FUNCTION()
        }
        void ClientPlayCameraAnim(UCameraAnim* AnimToPlay, float Scale, float Rate, float BlendInTime, float BlendOutTime, bool bLoop, bool bRandomStartTime, ECameraShakePlaySpace Space, FRotator CustomPlaySpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientPlayCameraAnim", 40)
            UE_COPY_PROPERTY_CUSTOM(AnimToPlay, UCameraAnim*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(BlendInTime, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(BlendOutTime, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bLoop, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bRandomStartTime, bool, 0x19)
            UE_COPY_PROPERTY_CUSTOM(Space, ECameraShakePlaySpace, 0x1A)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CustomPlaySpace.Pitch, 0x1C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CustomPlaySpace.Yaw, 0x1C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CustomPlaySpace.Roll, 0x1C, 0x8)
            UE_CALL_FUNCTION()
        }
        void ClientMutePlayer(FUniqueNetIdRepl PlayerId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientMutePlayer", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<uint8>, PlayerId.ReplicationBytes, 0x0, 0x18)
            UE_CALL_FUNCTION()
        }
        void ClientMessage(FString& S, FName Type, float MsgLifeTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientMessage", 28)
            UE_COPY_PROPERTY_CUSTOM(S, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Type, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(MsgLifeTime, float, 0x18)
            UE_CALL_FUNCTION()
        }
        void ClientIgnoreMoveInput(bool bIgnore)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientIgnoreMoveInput", 1)
            UE_COPY_PROPERTY_CUSTOM(bIgnore, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClientIgnoreLookInput(bool bIgnore)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientIgnoreLookInput", 1)
            UE_COPY_PROPERTY_CUSTOM(bIgnore, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClientGotoState(FName NewState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientGotoState", 8)
            UE_COPY_PROPERTY_CUSTOM(NewState, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClientGameEnded(AActor* EndGameFocus, bool bIsWinner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientGameEnded", 9)
            UE_COPY_PROPERTY_CUSTOM(EndGameFocus, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIsWinner, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void ClientForceGarbageCollection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientForceGarbageCollection", 0)
            UE_CALL_FUNCTION()
        }
        void ClientFlushLevelStreaming()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientFlushLevelStreaming", 0)
            UE_CALL_FUNCTION()
        }
        void ClientEndOnlineSession()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientEndOnlineSession", 0)
            UE_CALL_FUNCTION()
        }
        void ClientEnableNetworkVoice(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientEnableNetworkVoice", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClientCommitMapChange()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientCommitMapChange", 0)
            UE_CALL_FUNCTION()
        }
        void ClientClearCameraLensEffects()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientClearCameraLensEffects", 0)
            UE_CALL_FUNCTION()
        }
        void ClientCapBandwidth(int32 Cap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientCapBandwidth", 4)
            UE_COPY_PROPERTY_CUSTOM(Cap, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClientCancelPendingMapChange()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientCancelPendingMapChange", 0)
            UE_CALL_FUNCTION()
        }
        void ClientAddTextureStreamingLoc(FVector InLoc, float Duration, bool bOverrideLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClientAddTextureStreamingLoc", 17)
            UE_COPY_VECTOR(InLoc, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bOverrideLocation, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void ClearAudioListenerOverride()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClearAudioListenerOverride", 0)
            UE_CALL_FUNCTION()
        }
        void ClearAudioListenerAttenuationOverride()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ClearAudioListenerAttenuationOverride", 0)
            UE_CALL_FUNCTION()
        }
        bool CanRestartPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:CanRestartPlayer", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void Camera(FName NewMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:Camera", 8)
            UE_COPY_PROPERTY_CUSTOM(NewMode, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddYawInput(float val)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:AddYawInput", 4)
            UE_COPY_PROPERTY_CUSTOM(val, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddRollInput(float val)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:AddRollInput", 4)
            UE_COPY_PROPERTY_CUSTOM(val, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddPitchInput(float val)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:AddPitchInput", 4)
            UE_COPY_PROPERTY_CUSTOM(val, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActivateTouchInterface(UTouchInterface* NewTouchInterface)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerController:ActivateTouchInterface", 8)
            UE_COPY_PROPERTY_CUSTOM(NewTouchInterface, UTouchInterface*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
