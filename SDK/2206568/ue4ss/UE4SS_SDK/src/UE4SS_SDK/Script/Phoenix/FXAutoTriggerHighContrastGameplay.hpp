#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Phoenix/EHighContrastGameplayMarkup.hpp>
#include <UE4SS_SDK/Script/Phoenix/EHighContrastGameplayNPCHint.hpp>

namespace WSDK
{
    class AActor;
    class UMeshComponent;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerHighContrastGameplay : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void RemoveNPCHighContrastGameplayHints(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FXAutoTriggerHighContrastGameplay:RemoveNPCHighContrastGameplayHints", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FXAutoTriggerHighContrastGameplay")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void IsHighContrastGameplay(UObject* WorldContextObject, bool& bHighContrastGameplay)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FXAutoTriggerHighContrastGameplay:IsHighContrastGameplay", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FXAutoTriggerHighContrastGameplay")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bHighContrastGameplay, bool, 0x8)
        }
        static void HighContrastGameplayMarkupMeshImmediateVeryDangerous(UMeshComponent* MeshComponent, EHighContrastGameplayMarkup Markup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FXAutoTriggerHighContrastGameplay:HighContrastGameplayMarkupMeshImmediateVeryDangerous", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FXAutoTriggerHighContrastGameplay")
            UE_COPY_PROPERTY_CUSTOM(MeshComponent, UMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Markup, EHighContrastGameplayMarkup, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HighContrastGameplayMarkupActorImmediateVeryDangerous(AActor* Actor, EHighContrastGameplayMarkup Markup, bool bIncludeChildren)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FXAutoTriggerHighContrastGameplay:HighContrastGameplayMarkupActorImmediateVeryDangerous", 10)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FXAutoTriggerHighContrastGameplay")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Markup, EHighContrastGameplayMarkup, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bIncludeChildren, bool, 0x9)
            UE_CALL_STATIC_FUNCTION()
        }
        static void GetNPCHighContrastGameplayHint(AActor* Actor, EHighContrastGameplayNPCHint& Hint, bool& bHasHint)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FXAutoTriggerHighContrastGameplay:GetNPCHighContrastGameplayHint", 10)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FXAutoTriggerHighContrastGameplay")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hint, EHighContrastGameplayNPCHint, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(bHasHint, bool, 0x9)
        }
        static void AddNPCHighContrastGameplayHint(AActor* Actor, EHighContrastGameplayNPCHint Hint)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FXAutoTriggerHighContrastGameplay:AddNPCHighContrastGameplayHint", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FXAutoTriggerHighContrastGameplay")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Hint, EHighContrastGameplayNPCHint, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
