#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationRequestLayer.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/EAnimationDirectionSource.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/EAnimationDirections.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EFootPlantEnum.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EStandardManagedPriority.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAnimAsset_TickAssetPlayerProxy;
    class UAnimLayersAsset;
    class UAnimSequence;
    class UControlRig;
    class UFloatProvider;
    class UIKDriver;
    class UObject;
    class UTransformProvider;

    // Super Size: 0xD0
    // Size: 0x780 (unaligned: 0x780, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UAnimationComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x198]{}; // 0xD0
        TArray<FAnimationRequestLayer> Layers{}; // 0x268
        UAnimLayersAsset* LayersAsset{}; // 0x278
        TSubclassOf<UControlRig> ControlRigClass{}; // 0x280
        uint8 padding_2[0x8]{}; // 0x288
        UControlRig* ControlRig{}; // 0x290
        TArray<UIKDriver*> IKDrivers{}; // 0x298
        bool LadderContactEnabled{}; // 0x2A8
        uint8 padding_3[0x3]{}; // 0x2A9
        int32 HighestLODLevelForIK{}; // 0x2AC
        float LOD_IKBlendOutDuration{}; // 0x2B0
        float LOD_IKBlendInDuration{}; // 0x2B4
        float StrideWarpFactor{}; // 0x2B8
        EFootPlantEnum FootPlant{}; // 0x2BC
        bool bHoldFootPositionWhenPlanted{}; // 0x2BD
        uint8 padding_4[0x2]{}; // 0x2BE
        float CapsuleInterpSpeed{}; // 0x2C0
        uint8 padding_5[0xCC]{}; // 0x2C4
        TMap<EAnimationDirections, FVector> DefaultDirectionInComponentSpace{}; // 0x390
        TArray<bool> ResetDefaultDirection{}; // 0x3E0
        float MaxLookAlpha{}; // 0x3F0
        uint8 padding_6[0x4]{}; // 0x3F4
        UFloatProvider* TimeDelayProvider{}; // 0x3F8
        UFloatProvider* BlendInTimeProvider{}; // 0x400
        UAnimSequence* LastSequence{}; // 0x408
        float LastSequenceTime{}; // 0x410
        uint8 padding_7[0x14]{}; // 0x414
        UAnimAsset_TickAssetPlayerProxy* TickAssetPlayerProxy{}; // 0x428
        uint8 padding_8[0x2F8]{}; // 0x430
        TMap<FGameplayTag, UTransformProvider*> TaggedTransformProviders{}; // 0x728
        uint8 padding_9[0x8]{}; // 0x778

        // Functions.
        void StartSettingPoseFixupEnabled(bool bInEnabled, EStandardManagedPriority InPriority, UObject* Provider, float InBlendDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationComponent:StartSettingPoseFixupEnabled", 20)
            UE_COPY_PROPERTY_CUSTOM(bInEnabled, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPriority, EStandardManagedPriority, 0x1)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InBlendDuration, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void StartSettingLookAtEnabled(bool bInEnabled, EStandardManagedPriority InPriority, UObject* Provider, float InBlendDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationComponent:StartSettingLookAtEnabled", 20)
            UE_COPY_PROPERTY_CUSTOM(bInEnabled, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPriority, EStandardManagedPriority, 0x1)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InBlendDuration, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void StartSettingIKEnabled(bool bInEnabled, EStandardManagedPriority InPriority, UObject* Provider, float InBlendDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationComponent:StartSettingIKEnabled", 20)
            UE_COPY_PROPERTY_CUSTOM(bInEnabled, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPriority, EStandardManagedPriority, 0x1)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InBlendDuration, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void StartSettingFloorContactEnabled(bool bInEnabled, EStandardManagedPriority InPriority, UObject* Provider, float InBlendDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationComponent:StartSettingFloorContactEnabled", 20)
            UE_COPY_PROPERTY_CUSTOM(bInEnabled, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPriority, EStandardManagedPriority, 0x1)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InBlendDuration, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void StartIKBlendOut(float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationComponent:StartIKBlendOut", 4)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartIKBlendIn(float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationComponent:StartIKBlendIn", 4)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x0)
            UE_CALL_FUNCTION()
        }
        static void SetPlayerIKEnabled(bool State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationComponent:SetPlayerIKEnabled", 1)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__AnimationComponent")
            UE_COPY_PROPERTY_CUSTOM(State, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void SetLadderInfo(float BottomRungZ, float TopRungZ, float RungSpacing, FVector LadderWorldPos, FVector LadderFaceNormal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationComponent:SetLadderInfo", 36)
            UE_COPY_PROPERTY_CUSTOM(BottomRungZ, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TopRungZ, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(RungSpacing, float, 0x8)
            UE_COPY_VECTOR(LadderWorldPos, 0xC)
            UE_COPY_VECTOR(LadderFaceNormal, 0x18)
            UE_CALL_FUNCTION()
        }
        void SetLadderIKEnabled(bool Enabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationComponent:SetLadderIKEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(Enabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        static void SetGlobalIKEnabled(bool State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationComponent:SetGlobalIKEnabled", 1)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__AnimationComponent")
            UE_COPY_PROPERTY_CUSTOM(State, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void SetDirectionWeight(EAnimationDirections Direction, EAnimationDirectionSource Source, float weight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationComponent:SetDirectionWeight", 8)
            UE_COPY_PROPERTY_CUSTOM(Direction, EAnimationDirections, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Source, EAnimationDirectionSource, 0x1)
            UE_COPY_PROPERTY_CUSTOM(weight, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetDirectionTargetAndWeightNoCap(EAnimationDirections Direction, EAnimationDirectionSource Source, FVector TargetInWorldSpace, float weight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationComponent:SetDirectionTargetAndWeightNoCap", 20)
            UE_COPY_PROPERTY_CUSTOM(Direction, EAnimationDirections, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Source, EAnimationDirectionSource, 0x1)
            UE_COPY_VECTOR(TargetInWorldSpace, 0x4)
            UE_COPY_PROPERTY_CUSTOM(weight, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetDirectionTargetAndWeight(EAnimationDirections Direction, EAnimationDirectionSource Source, FVector TargetInWorldSpace, float weight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationComponent:SetDirectionTargetAndWeight", 20)
            UE_COPY_PROPERTY_CUSTOM(Direction, EAnimationDirections, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Source, EAnimationDirectionSource, 0x1)
            UE_COPY_VECTOR(TargetInWorldSpace, 0x4)
            UE_COPY_PROPERTY_CUSTOM(weight, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetAnimLayersAsset(UAnimLayersAsset* InLayersAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationComponent:SetAnimLayersAsset", 8)
            UE_COPY_PROPERTY_CUSTOM(InLayersAsset, UAnimLayersAsset*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetDefaultDirectionNow(EAnimationDirections Direction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationComponent:ResetDefaultDirectionNow", 1)
            UE_COPY_PROPERTY_CUSTOM(Direction, EAnimationDirections, 0x0)
            UE_CALL_FUNCTION()
        }
        static bool IsPlayerIKEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationComponent:IsPlayerIKEnabled", 1)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__AnimationComponent")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsGlobalIKEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationComponent:IsGlobalIKEnabled", 1)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__AnimationComponent")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        UIKDriver* GetIKDriverFromClass(TSubclassOf<UIKDriver> IKDriverClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationComponent:GetIKDriverFromClass", 16)
            UE_COPY_PROPERTY_CUSTOM(IKDriverClass, TSubclassOf<UIKDriver>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UIKDriver*, 0x8)
        }
        float GetIKBlendWeight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationComponent:GetIKBlendWeight", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetDirectionTargetAndWeight(EAnimationDirections Direction, FVector& OutTargetInWorldSpace, float& OutWeight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationComponent:GetDirectionTargetAndWeight", 21)
            UE_COPY_PROPERTY_CUSTOM(Direction, EAnimationDirections, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTargetInWorldSpace, FVector, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutWeight, float, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        bool GetDefaultDirection(EAnimationDirections Direction, FVector& OutDefaultDirectionInComponentSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationComponent:GetDefaultDirection", 17)
            UE_COPY_PROPERTY_CUSTOM(Direction, EAnimationDirections, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDefaultDirectionInComponentSpace, FVector, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void FinishSettingPoseFixupEnabled(EStandardManagedPriority InPriority, UObject* Provider, float InBlendDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationComponent:FinishSettingPoseFixupEnabled", 20)
            UE_COPY_PROPERTY_CUSTOM(InPriority, EStandardManagedPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InBlendDuration, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void FinishSettingLookAtEnabled(EStandardManagedPriority InPriority, UObject* Provider, float InBlendDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationComponent:FinishSettingLookAtEnabled", 20)
            UE_COPY_PROPERTY_CUSTOM(InPriority, EStandardManagedPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InBlendDuration, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void FinishSettingIKEnabled(EStandardManagedPriority InPriority, UObject* Provider, float InBlendDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationComponent:FinishSettingIKEnabled", 20)
            UE_COPY_PROPERTY_CUSTOM(InPriority, EStandardManagedPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InBlendDuration, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void FinishSettingFloorContactEnabled(EStandardManagedPriority InPriority, UObject* Provider, float InBlendDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationComponent:FinishSettingFloorContactEnabled", 20)
            UE_COPY_PROPERTY_CUSTOM(InPriority, EStandardManagedPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InBlendDuration, float, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
