#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAblAbilityStartResult.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UAblAbility;
    class UAblAbilityComponent;
    class UAblAbilityContext;
    class UAblCustomTaskScratchPad;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAbilityBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool SetDrawCollisionQueries(bool Enable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityBlueprintLibrary:SetDrawCollisionQueries", 2)
            UE_SET_STATIC_SELF("/Script/AbleCore.Default__AblAbilityBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static bool IsSuccessfulStartResult(EAblAbilityStartResult Result)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityBlueprintLibrary:IsSuccessfulStartResult", 2)
            UE_SET_STATIC_SELF("/Script/AbleCore.Default__AblAbilityBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Result, EAblAbilityStartResult, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static bool GetDrawCollisionQueries()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityBlueprintLibrary:GetDrawCollisionQueries", 1)
            UE_SET_STATIC_SELF("/Script/AbleCore.Default__AblAbilityBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static UAblAbility* GetAbilityObjectFromClass(UClass* Class)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityBlueprintLibrary:GetAbilityObjectFromClass", 16)
            UE_SET_STATIC_SELF("/Script/AbleCore.Default__AblAbilityBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Class, UClass*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAblAbility*, 0x8)
        }
        static UAblCustomTaskScratchPad* CreateCustomScratchPad(UAblAbilityContext* Context, TSubclassOf<UAblCustomTaskScratchPad> ScratchPadClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityBlueprintLibrary:CreateCustomScratchPad", 24)
            UE_SET_STATIC_SELF("/Script/AbleCore.Default__AblAbilityBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ScratchPadClass, TSubclassOf<UAblCustomTaskScratchPad>, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAblCustomTaskScratchPad*, 0x10)
        }
        static UAblAbilityContext* CreateAbilityContext(UAblAbility* Ability, UAblAbilityComponent* AbilityComponent, AActor* Owner, AActor* Instigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityBlueprintLibrary:CreateAbilityContext", 40)
            UE_SET_STATIC_SELF("/Script/AbleCore.Default__AblAbilityBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Ability, UAblAbility*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AbilityComponent, UAblAbilityComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAblAbilityContext*, 0x20)
        }
        static EAblAbilityStartResult ActivateAbility(UAblAbilityContext* Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityBlueprintLibrary:ActivateAbility", 9)
            UE_SET_STATIC_SELF("/Script/AbleCore.Default__AblAbilityBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EAblAbilityStartResult, 0x8)
        }
    };


}
