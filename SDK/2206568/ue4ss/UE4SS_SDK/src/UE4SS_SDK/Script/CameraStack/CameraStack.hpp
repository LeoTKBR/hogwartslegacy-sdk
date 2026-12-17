#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackData.hpp>
#include <UE4SS_SDK/Script/CameraStack/ECameraStackBehaviorSorting.hpp>
#include <UE4SS_SDK/Script/CameraStack/OptionalTriplet.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ACameraStackActor;
    class UCameraStackBehavior;
    class UCameraStackBehaviorCore;
    class UCameraStackBehaviorMultiBehaviorBlend;
    class UObject;

    // Super Size: 0x28
    // Size: 0x1C8 (unaligned: 0x1C8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStack : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<UCameraStackBehavior*> Behaviors{}; // 0x28
        uint8 padding_1[0x190]{}; // 0x38

        // Functions.
        bool UnpauseBehavior(UCameraStackBehavior* InBehavior)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:UnpauseBehavior", 9)
            UE_COPY_PROPERTY_CUSTOM(InBehavior, UCameraStackBehavior*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool ResetBehaviors(UCameraStackBehaviorCore* InBehavior)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:ResetBehaviors", 9)
            UE_COPY_PROPERTY_CUSTOM(InBehavior, UCameraStackBehaviorCore*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool ReplaceCoreBehavior(UCameraStackBehaviorCore* InBehavior, float InBlendOutDuration, float InBlendInDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:ReplaceCoreBehavior", 17)
            UE_COPY_PROPERTY_CUSTOM(InBehavior, UCameraStackBehaviorCore*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBlendOutDuration, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InBlendInDuration, float, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool ReplaceBehavior(UCameraStackBehavior* InBehavior, UCameraStackBehavior* InPredecessorBehavior, float InBlendOutDuration, float InBlendInDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:ReplaceBehavior", 25)
            UE_COPY_PROPERTY_CUSTOM(InBehavior, UCameraStackBehavior*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPredecessorBehavior, UCameraStackBehavior*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InBlendOutDuration, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InBlendInDuration, float, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool RemoveBehavior(UCameraStackBehavior* InBehavior, float InBlendOutDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:RemoveBehavior", 13)
            UE_COPY_PROPERTY_CUSTOM(InBehavior, UCameraStackBehavior*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBlendOutDuration, float, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool PauseBehavior(UCameraStackBehavior* InBehavior)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:PauseBehavior", 9)
            UE_COPY_PROPERTY_CUSTOM(InBehavior, UCameraStackBehavior*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool InsertBeforeBehavior(UCameraStackBehavior* InBehavior, UCameraStackBehavior* InBeforeBehavior, float InBlendInDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:InsertBeforeBehavior", 21)
            UE_COPY_PROPERTY_CUSTOM(InBehavior, UCameraStackBehavior*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBeforeBehavior, UCameraStackBehavior*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InBlendInDuration, float, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        bool InsertAfterBehavior(UCameraStackBehavior* InBehavior, UCameraStackBehavior* InAfterBehavior, float InBlendInDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:InsertAfterBehavior", 21)
            UE_COPY_PROPERTY_CUSTOM(InBehavior, UCameraStackBehavior*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InAfterBehavior, UCameraStackBehavior*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InBlendInDuration, float, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        UCameraStackBehavior* GetTopmostBehavior()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:GetTopmostBehavior", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCameraStackBehavior*, 0x0)
        }
        bool GetRotationLimits(FOptionalTriplet& OutMin, FOptionalTriplet& OutMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:GetRotationLimits", 49)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMin, FOptionalTriplet, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMax, FOptionalTriplet, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        ACameraStackActor* GetOwner()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:GetOwner", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ACameraStackActor*, 0x0)
        }
        bool GetFocusDistanceLimits(float& OutMin, float& OutMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:GetFocusDistanceLimits", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMin, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMax, float, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool GetFieldOfViewLimits(float& OutMin, float& OutMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:GetFieldOfViewLimits", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMin, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMax, float, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        UCameraStackBehaviorCore* GetCoreBehavior()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:GetCoreBehavior", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCameraStackBehaviorCore*, 0x0)
        }
        bool GetCameraSpaceTranslationLimits(FOptionalTriplet& OutMin, FOptionalTriplet& OutMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:GetCameraSpaceTranslationLimits", 49)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMin, FOptionalTriplet, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMax, FOptionalTriplet, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        bool GetCameraSpaceRotationLimits(FOptionalTriplet& OutMin, FOptionalTriplet& OutMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:GetCameraSpaceRotationLimits", 49)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMin, FOptionalTriplet, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMax, FOptionalTriplet, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        UCameraStackBehavior* GetBehaviourWithType(TSubclassOf<UCameraStackBehavior> InType, ECameraStackBehaviorSorting InSorting, int32 FilterFlags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:GetBehaviourWithType", 24)
            UE_COPY_PROPERTY_CUSTOM(InType, TSubclassOf<UCameraStackBehavior>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSorting, ECameraStackBehaviorSorting, 0x8)
            UE_COPY_PROPERTY_CUSTOM(FilterFlags, int32, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCameraStackBehavior*, 0x10)
        }
        UCameraStackBehavior* GetBehaviorWithTypes(TArray<TSubclassOf<UCameraStackBehavior>>& InTypes, ECameraStackBehaviorSorting InSorting, int32 FilterFlags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:GetBehaviorWithTypes", 32)
            UE_COPY_PROPERTY_CUSTOM(InSorting, ECameraStackBehaviorSorting, 0x10)
            UE_COPY_PROPERTY_CUSTOM(FilterFlags, int32, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTypes, TArray<TSubclassOf<UCameraStackBehavior>>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UCameraStackBehavior*, 0x18)
        }
        TArray<UCameraStackBehavior*> GetBehaviorsWithTypes(TArray<TSubclassOf<UCameraStackBehavior>>& InTypes, ECameraStackBehaviorSorting InSorting, int32 FilterFlags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:GetBehaviorsWithTypes", 40)
            UE_COPY_PROPERTY_CUSTOM(InSorting, ECameraStackBehaviorSorting, 0x10)
            UE_COPY_PROPERTY_CUSTOM(FilterFlags, int32, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTypes, TArray<TSubclassOf<UCameraStackBehavior>>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TArray<UCameraStackBehavior*>, 0x18)
        }
        TArray<UCameraStackBehavior*> GetBehaviorsWithType(TSubclassOf<UCameraStackBehavior> InType, ECameraStackBehaviorSorting InSorting, int32 FilterFlags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:GetBehaviorsWithType", 32)
            UE_COPY_PROPERTY_CUSTOM(InType, TSubclassOf<UCameraStackBehavior>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSorting, ECameraStackBehaviorSorting, 0x8)
            UE_COPY_PROPERTY_CUSTOM(FilterFlags, int32, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UCameraStackBehavior*>, 0x10)
        }
        bool GetArmOriginLimits(FOptionalTriplet& OutMin, FOptionalTriplet& OutMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:GetArmOriginLimits", 49)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMin, FOptionalTriplet, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMax, FOptionalTriplet, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        bool GetArmLengthLimits(float& OutMin, float& OutMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:GetArmLengthLimits", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMin, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMax, float, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool GetApertureLimits(float& OutMin, float& OutMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:GetApertureLimits", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMin, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMax, float, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool EnableBehavior(UCameraStackBehavior* InBehavior, float InBlendInDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:EnableBehavior", 13)
            UE_COPY_PROPERTY_CUSTOM(InBehavior, UCameraStackBehavior*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBlendInDuration, float, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool DisableBehavior(UCameraStackBehavior* InBehavior, float InBlendOutDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:DisableBehavior", 13)
            UE_COPY_PROPERTY_CUSTOM(InBehavior, UCameraStackBehavior*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBlendOutDuration, float, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        UCameraStackBehavior* CreateNonCoreBehavior(TSubclassOf<UCameraStackBehavior> BehaviorClass, UObject* Template)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:CreateNonCoreBehavior", 24)
            UE_COPY_PROPERTY_CUSTOM(BehaviorClass, TSubclassOf<UCameraStackBehavior>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Template, UObject*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCameraStackBehavior*, 0x10)
        }
        UCameraStackBehaviorCore* CreateCoreBehavior(TSubclassOf<UCameraStackBehaviorCore> BehaviorClass, UObject* Template)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:CreateCoreBehavior", 24)
            UE_COPY_PROPERTY_CUSTOM(BehaviorClass, TSubclassOf<UCameraStackBehaviorCore>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Template, UObject*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCameraStackBehaviorCore*, 0x10)
        }
        bool ContainsBehaviorWithType(TSubclassOf<UCameraStackBehavior>& InType, int32 FilterFlags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:ContainsBehaviorWithType", 13)
            UE_COPY_PROPERTY_CUSTOM(FilterFlags, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InType, TSubclassOf<UCameraStackBehavior>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        UCameraStackBehaviorMultiBehaviorBlend* AddStackBehaviors(FCameraStackData& InStackData, float InBlendInDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:AddStackBehaviors", 40)
            UE_COPY_PROPERTY_CUSTOM(InBlendInDuration, float, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InStackData, FCameraStackData, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UCameraStackBehaviorMultiBehaviorBlend*, 0x20)
        }
        bool AddBehavior(UCameraStackBehavior* InBehavior, float InBlendInDuration, bool bInSkipFlags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStack:AddBehavior", 14)
            UE_COPY_PROPERTY_CUSTOM(InBehavior, UCameraStackBehavior*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBlendInDuration, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bInSkipFlags, bool, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xD)
        }
    };


}
