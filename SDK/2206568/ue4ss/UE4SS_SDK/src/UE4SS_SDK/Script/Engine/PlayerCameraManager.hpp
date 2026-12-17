#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/CameraCacheEntry.hpp>
#include <UE4SS_SDK/Script/Engine/ECameraShakePlaySpace.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>
#include <UE4SS_SDK/Script/Engine/TViewTarget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ACameraActor;
    class AEmitterCameraLensEffectBase;
    class APlayerController;
    class UCameraAnim;
    class UCameraAnimInst;
    class UCameraModifier;
    class UCameraModifier_CameraShake;
    class UCameraShakeBase;
    class UCameraShakeSourceComponent;
    class USceneComponent;

    // Super Size: 0x248
    // Size: 0x2BA0 (unaligned: 0x2BA0, alignment: 0x10)
    class RC_UE4SS_SDK_API APlayerCameraManager : public WSDK::AActor
    {
    public:
        // Properties.
        APlayerController* PCOwner{}; // 0x248
        USceneComponent* TransformComponent{}; // 0x250
        uint8 padding_1[0x8]{}; // 0x258
        float DefaultFOV{}; // 0x260
        uint8 padding_2[0x4]{}; // 0x264
        float DefaultOrthoWidth{}; // 0x268
        uint8 padding_3[0x4]{}; // 0x26C
        float DefaultAspectRatio{}; // 0x270
        uint8 padding_4[0x4C]{}; // 0x274
        FCameraCacheEntry CameraCache{}; // 0x2C0
        FCameraCacheEntry LastFrameCameraCache{}; // 0x950
        FTViewTarget ViewTarget{}; // 0xFE0
        FTViewTarget PendingViewTarget{}; // 0x1680
        uint8 padding_5[0x30]{}; // 0x1D20
        FCameraCacheEntry CameraCachePrivate{}; // 0x1D50
        FCameraCacheEntry LastFrameCameraCachePrivate{}; // 0x23E0
        TArray<UCameraModifier*> ModifierList{}; // 0x2A70
        TArray<TSubclassOf<UCameraModifier>> DefaultModifiers{}; // 0x2A80
        float FreeCamDistance{}; // 0x2A90
        FVector FreeCamOffset{}; // 0x2A94
        FVector ViewTargetOffset{}; // 0x2AA0
        uint8 padding_6[0x4]{}; // 0x2AAC
        FMulticastScriptDelegate OnAudioFadeChangeEvent{}; // 0x2AB0
        uint8 padding_7[0x10]{}; // 0x2AC0
        TArray<AEmitterCameraLensEffectBase*> CameraLensEffects{}; // 0x2AD0
        UCameraModifier_CameraShake* CachedCameraShakeMod{}; // 0x2AE0
        UCameraAnimInst* AnimInstPool[8]{}; // 0x2AE8
        TArray<FPostProcessSettings> PostProcessBlendCache{}; // 0x2B28
        uint8 padding_8[0x10]{}; // 0x2B38
        TArray<UCameraAnimInst*> ActiveAnims{}; // 0x2B48
        TArray<UCameraAnimInst*> FreeAnims{}; // 0x2B58
        ACameraActor* AnimCameraActor{}; // 0x2B68
        uint8 bIsOrthographic : 1{}; // 0x2B70 (0x1)
        uint8 bDefaultConstrainAspectRatio : 1{}; // 0x2B70 (0x2)
        uint8 padding_9 : 1{}; // 0x2B70 (0x4)
        uint8 padding_10 : 1{}; // 0x2B70 (0x8)
        uint8 padding_11 : 1{}; // 0x2B70 (0x10)
        uint8 padding_12 : 1{}; // 0x2B70 (0x20)
        uint8 bClientSimulatingViewTarget : 1{}; // 0x2B70 (0x40)
        uint8 bUseClientSideCameraUpdates : 1{}; // 0x2B70 (0x80)
        uint8 padding_13 : 1{}; // 0x2B71 (0x1)
        uint8 padding_14 : 1{}; // 0x2B71 (0x2)
        uint8 bGameCameraCutThisFrame : 1{}; // 0x2B71 (0x4)
        uint8 padding_15 : 1{}; // 0x2B71 (0x8)
        uint8 padding_16 : 1{}; // 0x2B71 (0x10)
        uint8 padding_17 : 1{}; // 0x2B71 (0x20)
        uint8 padding_18 : 1{}; // 0x2B71 (0x40)
        uint8 padding_19 : 1{}; // 0x2B71 (0x80)
        uint8 padding_20[0x2]{}; // 0x2B72
        float ViewPitchMin{}; // 0x2B74
        float ViewPitchMax{}; // 0x2B78
        float ViewYawMin{}; // 0x2B7C
        float ViewYawMax{}; // 0x2B80
        float ViewRollMin{}; // 0x2B84
        float ViewRollMax{}; // 0x2B88
        uint8 padding_21[0x4]{}; // 0x2B8C
        float ServerUpdateCameraTimeout{}; // 0x2B90
        uint8 padding_22[0xC]{}; // 0x2B94

        // Functions.
        void SwapPendingViewTargetWhenUsingClientSideCameraUpdates()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:SwapPendingViewTargetWhenUsingClientSideCameraUpdates", 0)
            UE_CALL_FUNCTION()
        }
        void StopCameraShake(UCameraShakeBase* ShakeInstance, bool bImmediately)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:StopCameraShake", 9)
            UE_COPY_PROPERTY_CUSTOM(ShakeInstance, UCameraShakeBase*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bImmediately, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void StopCameraFade()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:StopCameraFade", 0)
            UE_CALL_FUNCTION()
        }
        void StopCameraAnimInst(UCameraAnimInst* AnimInst, bool bImmediate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:StopCameraAnimInst", 9)
            UE_COPY_PROPERTY_CUSTOM(AnimInst, UCameraAnimInst*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bImmediate, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void StopAllInstancesOfCameraShakeFromSource(TSubclassOf<UCameraShakeBase> Shake, UCameraShakeSourceComponent* SourceComponent, bool bImmediately)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:StopAllInstancesOfCameraShakeFromSource", 17)
            UE_COPY_PROPERTY_CUSTOM(Shake, TSubclassOf<UCameraShakeBase>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SourceComponent, UCameraShakeSourceComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bImmediately, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void StopAllInstancesOfCameraShake(TSubclassOf<UCameraShakeBase> Shake, bool bImmediately)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:StopAllInstancesOfCameraShake", 9)
            UE_COPY_PROPERTY_CUSTOM(Shake, TSubclassOf<UCameraShakeBase>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bImmediately, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void StopAllInstancesOfCameraAnim(UCameraAnim* Anim, bool bImmediate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:StopAllInstancesOfCameraAnim", 9)
            UE_COPY_PROPERTY_CUSTOM(Anim, UCameraAnim*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bImmediate, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void StopAllCameraShakesFromSource(UCameraShakeSourceComponent* SourceComponent, bool bImmediately)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:StopAllCameraShakesFromSource", 9)
            UE_COPY_PROPERTY_CUSTOM(SourceComponent, UCameraShakeSourceComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bImmediately, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void StopAllCameraShakes(bool bImmediately)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:StopAllCameraShakes", 1)
            UE_COPY_PROPERTY_CUSTOM(bImmediately, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void StopAllCameraAnims(bool bImmediate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:StopAllCameraAnims", 1)
            UE_COPY_PROPERTY_CUSTOM(bImmediate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        UCameraShakeBase* StartCameraShakeFromSource(TSubclassOf<UCameraShakeBase> ShakeClass, UCameraShakeSourceComponent* SourceComponent, float Scale, ECameraShakePlaySpace PlaySpace, FRotator UserPlaySpaceRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:StartCameraShakeFromSource", 48)
            UE_COPY_PROPERTY_CUSTOM(ShakeClass, TSubclassOf<UCameraShakeBase>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SourceComponent, UCameraShakeSourceComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(PlaySpace, ECameraShakePlaySpace, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UserPlaySpaceRot.Pitch, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UserPlaySpaceRot.Yaw, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UserPlaySpaceRot.Roll, 0x18, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCameraShakeBase*, 0x28)
        }
        UCameraShakeBase* StartCameraShake(TSubclassOf<UCameraShakeBase> ShakeClass, float Scale, ECameraShakePlaySpace PlaySpace, FRotator UserPlaySpaceRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:StartCameraShake", 40)
            UE_COPY_PROPERTY_CUSTOM(ShakeClass, TSubclassOf<UCameraShakeBase>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PlaySpace, ECameraShakePlaySpace, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UserPlaySpaceRot.Pitch, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UserPlaySpaceRot.Yaw, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UserPlaySpaceRot.Roll, 0x10, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCameraShakeBase*, 0x20)
        }
        void StartCameraFade(float FromAlpha, float ToAlpha, float Duration, FLinearColor Color, bool bShouldFadeAudio, bool bHoldWhenFinished)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:StartCameraFade", 30)
            UE_COPY_PROPERTY_CUSTOM(FromAlpha, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ToAlpha, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.b, 0xC, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0xC, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bShouldFadeAudio, bool, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(bHoldWhenFinished, bool, 0x1D)
            UE_CALL_FUNCTION()
        }
        void SetManualCameraFade(float InFadeAmount, FLinearColor Color, bool bInFadeAudio)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:SetManualCameraFade", 21)
            UE_COPY_PROPERTY_CUSTOM(InFadeAmount, float, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x4, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x4, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.b, 0x4, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x4, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bInFadeAudio, bool, 0x14)
            UE_CALL_FUNCTION()
        }
        void SetGameCameraCutThisFrame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:SetGameCameraCutThisFrame", 0)
            UE_CALL_FUNCTION()
        }
        bool RemoveCameraModifier(UCameraModifier* ModifierToRemove)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:RemoveCameraModifier", 9)
            UE_COPY_PROPERTY_CUSTOM(ModifierToRemove, UCameraModifier*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void RemoveCameraLensEffect(AEmitterCameraLensEffectBase* Emitter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:RemoveCameraLensEffect", 8)
            UE_COPY_PROPERTY_CUSTOM(Emitter, AEmitterCameraLensEffectBase*, 0x0)
            UE_CALL_FUNCTION()
        }
        UCameraAnimInst* PlayCameraAnim(UCameraAnim* Anim, float Rate, float Scale, float BlendInTime, float BlendOutTime, bool bLoop, bool bRandomStartTime, float Duration, ECameraShakePlaySpace PlaySpace, FRotator UserPlaySpaceRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:PlayCameraAnim", 56)
            UE_COPY_PROPERTY_CUSTOM(Anim, UCameraAnim*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(BlendInTime, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(BlendOutTime, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bLoop, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bRandomStartTime, bool, 0x19)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(PlaySpace, ECameraShakePlaySpace, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UserPlaySpaceRot.Pitch, 0x24, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UserPlaySpaceRot.Yaw, 0x24, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, UserPlaySpaceRot.Roll, 0x24, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCameraAnimInst*, 0x30)
        }
        void PhotographyCameraModify(FVector NewCameraLocation, FVector PreviousCameraLocation, FVector OriginalCameraLocation, FVector& ResultCameraLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:PhotographyCameraModify", 48)
            UE_COPY_VECTOR(NewCameraLocation, 0x0)
            UE_COPY_VECTOR(PreviousCameraLocation, 0xC)
            UE_COPY_VECTOR(OriginalCameraLocation, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ResultCameraLocation, FVector, 0x24)
        }
        void OnPhotographySessionStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:OnPhotographySessionStart", 0)
            UE_CALL_FUNCTION()
        }
        void OnPhotographySessionEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:OnPhotographySessionEnd", 0)
            UE_CALL_FUNCTION()
        }
        void OnPhotographyMultiPartCaptureStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:OnPhotographyMultiPartCaptureStart", 0)
            UE_CALL_FUNCTION()
        }
        void OnPhotographyMultiPartCaptureEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:OnPhotographyMultiPartCaptureEnd", 0)
            UE_CALL_FUNCTION()
        }
        APlayerController* GetOwningPlayerController()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:GetOwningPlayerController", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APlayerController*, 0x0)
        }
        float GetFOVAngle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:GetFOVAngle", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FRotator GetCameraRotation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:GetCameraRotation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x0)
        }
        FVector GetCameraLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:GetCameraLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        UCameraModifier* FindCameraModifierByClass(TSubclassOf<UCameraModifier> ModifierClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:FindCameraModifierByClass", 16)
            UE_COPY_PROPERTY_CUSTOM(ModifierClass, TSubclassOf<UCameraModifier>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCameraModifier*, 0x8)
        }
        void ClearCameraLensEffects()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:ClearCameraLensEffects", 0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintUpdateCamera(AActor* CameraTarget, FVector& NewCameraLocation, FRotator& NewCameraRotation, float& NewCameraFOV)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:BlueprintUpdateCamera", 37)
            UE_COPY_PROPERTY_CUSTOM(CameraTarget, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewCameraLocation, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(NewCameraRotation, FRotator, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(NewCameraFOV, float, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x24)
        }
        UCameraModifier* AddNewCameraModifier(TSubclassOf<UCameraModifier> ModifierClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:AddNewCameraModifier", 16)
            UE_COPY_PROPERTY_CUSTOM(ModifierClass, TSubclassOf<UCameraModifier>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCameraModifier*, 0x8)
        }
        AEmitterCameraLensEffectBase* AddCameraLensEffect(TSubclassOf<AEmitterCameraLensEffectBase> LensEffectEmitterClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerCameraManager:AddCameraLensEffect", 16)
            UE_COPY_PROPERTY_CUSTOM(LensEffectEmitterClass, TSubclassOf<AEmitterCameraLensEffectBase>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AEmitterCameraLensEffectBase*, 0x8)
        }
    };


}
