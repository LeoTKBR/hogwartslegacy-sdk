#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterLoadTriggerProperty.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterMIDCache.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterSwapTracker.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapActorFadeStates.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UMaterialPermuterLibrary;
    class UMaterialPermuterLiveMaterials;
    class UObject;

    // Super Size: 0x248
    // Size: 0x3D8 (unaligned: 0x3D8, alignment: 0x8)
    class RC_UE4SS_SDK_API AMaterialPermuterSingleton : public WSDK::AActor
    {
    public:
        // Properties.
        UMaterialPermuterLibrary* Library{}; // 0x248
        UMaterialPermuterLiveMaterials* LiveMaterials{}; // 0x250
        FMaterialPermuterMIDCache MIDCache{}; // 0x258
        FMaterialPermuterSwapTracker ActiveSwaps{}; // 0x2B0
        FTimerHandle ActiveSwapsUpdateTimerHandle{}; // 0x300
        FMaterialSwapActorFadeStates ActorFadeStates{}; // 0x308

        // Functions.
        static void SetLoadingTrigger(UObject* TriggerOwner, FName Trigger)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterSingleton:SetLoadingTrigger", 16)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterSingleton")
            UE_COPY_PROPERTY_CUSTOM(TriggerOwner, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Trigger, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ProhibitActorFade(AActor* Actor, bool bProhibit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterSingleton:ProhibitActorFade", 9)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterSingleton")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bProhibit, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PauseAllActorFading(UObject* WorldContextObject, bool bPause)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterSingleton:PauseAllActorFading", 9)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bPause, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void LoadingTriggerSet(FName Trigger, bool& bSet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterSingleton:LoadingTriggerSet", 9)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterSingleton")
            UE_COPY_PROPERTY_CUSTOM(Trigger, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSet, bool, 0x8)
        }
        static void IsLoadingTriggerSet(UObject* TriggerOwner, FName Trigger, bool& bSet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterSingleton:IsLoadingTriggerSet", 17)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterSingleton")
            UE_COPY_PROPERTY_CUSTOM(TriggerOwner, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Trigger, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSet, bool, 0x10)
        }
        static bool IsAllActorFadingPaused(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterSingleton:IsAllActorFadingPaused", 9)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsActorFadeProhibited(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterSingleton:IsActorFadeProhibited", 9)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterSingleton")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static FName GetTriggerPropertyName(FMaterialPermuterLoadTriggerProperty TriggerProperty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterSingleton:GetTriggerPropertyName", 24)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterSingleton")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x10)
        }
        static void ClearLoadingTrigger(UObject* TriggerOwner, FName Trigger)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterSingleton:ClearLoadingTrigger", 16)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterSingleton")
            UE_COPY_PROPERTY_CUSTOM(TriggerOwner, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Trigger, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
