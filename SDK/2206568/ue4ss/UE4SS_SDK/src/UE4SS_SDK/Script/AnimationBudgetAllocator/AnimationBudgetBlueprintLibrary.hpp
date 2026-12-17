#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationBudgetAllocator/AnimationBudgetAllocatorParameters.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimationBudgetBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetAnimationBudgetParameters(UObject* WorldContextObject, FAnimationBudgetAllocatorParameters& InParameters)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationBudgetAllocator.AnimationBudgetBlueprintLibrary:SetAnimationBudgetParameters", 88)
            UE_SET_STATIC_SELF("/Script/AnimationBudgetAllocator.Default__AnimationBudgetBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParameters, FAnimationBudgetAllocatorParameters, 0x8)
        }
        static void EnableAnimationBudget(UObject* WorldContextObject, bool bEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationBudgetAllocator.AnimationBudgetBlueprintLibrary:EnableAnimationBudget", 9)
            UE_SET_STATIC_SELF("/Script/AnimationBudgetAllocator.Default__AnimationBudgetBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnabled, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
