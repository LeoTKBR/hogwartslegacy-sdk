#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/FXUtil/ActiveTimeDilationEffectGroup.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UCurveFloat;
    class UObject;
    class UWorld;

    // Super Size: 0x28
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeDilationManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        TMap<TWeakObjectPtr<UWorld>, FActiveTimeDilationEffectGroup> ActiveWorldEffects{}; // 0x30
        TMap<TWeakObjectPtr<AActor>, FActiveTimeDilationEffectGroup> ActiveActorEffects{}; // 0x80

        // Functions.
        static void StartWorldTimeDilation(UObject* WorldContextObject, float Dilation, UObject* Provider, float EaseInDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.TimeDilationManager:StartWorldTimeDilation", 28)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__TimeDilationManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Dilation, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(EaseInDuration, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void StartActorTimeDilation(AActor* Actor, float Dilation, UObject* Provider, float EaseInDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.TimeDilationManager:StartActorTimeDilation", 28)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__TimeDilationManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Dilation, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(EaseInDuration, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void StartActorTimeAcceleration(AActor* Actor, float AccelerationDilation, float AcceleratedDuration, UObject* Provider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.TimeDilationManager:StartActorTimeAcceleration", 24)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__TimeDilationManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AccelerationDilation, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AcceleratedDuration, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void StartActorCounterDilation(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.TimeDilationManager:StartActorCounterDilation", 8)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__TimeDilationManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PlayWorldTimeDilationEffect(UObject* WorldContextObject, UCurveFloat* TimeDilationCurve)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.TimeDilationManager:PlayWorldTimeDilationEffect", 16)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__TimeDilationManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TimeDilationCurve, UCurveFloat*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PlayActorTimeDilationEffect(AActor* Actor, UCurveFloat* TimeDilationCurve)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.TimeDilationManager:PlayActorTimeDilationEffect", 16)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__TimeDilationManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TimeDilationCurve, UCurveFloat*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FinishWorldTimeDilation(UObject* Provider, float EaseOutDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.TimeDilationManager:FinishWorldTimeDilation", 12)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__TimeDilationManager")
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EaseOutDuration, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FinishActorTimeDilation(UObject* Provider, float EaseOutDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.TimeDilationManager:FinishActorTimeDilation", 12)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__TimeDilationManager")
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EaseOutDuration, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FinishActorCounterDilation(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.TimeDilationManager:FinishActorCounterDilation", 8)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__TimeDilationManager")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
