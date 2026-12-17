#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/FXUtil/EObjectFadeCompletedAction.hpp>
#include <UE4SS_SDK/Script/FXUtil/EObjectFadeDirection.hpp>
#include <UE4SS_SDK/Script/FXUtil/EObjectFadeMasterState.hpp>
#include <UE4SS_SDK/Script/FXUtil/ObjectFadeParamsCurve.hpp>
#include <UE4SS_SDK/Script/FXUtil/ObjectFadeParamsEaseFunction.hpp>
#include <UE4SS_SDK/Script/FXUtil/ObjectFadeParamsSpeedDuration.hpp>
#include <UE4SS_SDK/Script/FXUtil/Objectfade.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UMeshComponent;
    class UObject;

    // Super Size: 0x248
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API AObjectFadeMaster : public WSDK::AActor
    {
    public:
        // Properties.
        TMap<TWeakObjectPtr<UObject>, FObjectfade> FadeMap{}; // 0x248

        // Functions.
        static bool MeshStartFadeEaseFunction(UMeshComponent* Mesh, FObjectFadeParamsEaseFunction& Setup, EObjectFadeCompletedAction FadeCompletedAction, float TimeFactorOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.ObjectFadeMaster:MeshStartFadeEaseFunction", 37)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__ObjectFadeMaster")
            UE_COPY_PROPERTY_CUSTOM(Mesh, UMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FadeCompletedAction, EObjectFadeCompletedAction, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(TimeFactorOverride, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Setup, FObjectFadeParamsEaseFunction, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x24)
        }
        static bool MeshStartFadeDirectCurve(UMeshComponent* Mesh, FObjectFadeParamsCurve& Setup, EObjectFadeCompletedAction FadeCompletedAction, float TimeFactorOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.ObjectFadeMaster:MeshStartFadeDirectCurve", 161)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__ObjectFadeMaster")
            UE_COPY_PROPERTY_CUSTOM(Mesh, UMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FadeCompletedAction, EObjectFadeCompletedAction, 0x98)
            UE_COPY_PROPERTY_CUSTOM(TimeFactorOverride, float, 0x9C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Setup, FObjectFadeParamsCurve, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xA0)
        }
        static bool MeshStartFade(UMeshComponent* Mesh, FObjectFadeParamsSpeedDuration& Setup, EObjectFadeCompletedAction FadeCompletedAction, float TimeFactorOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.ObjectFadeMaster:MeshStartFade", 29)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__ObjectFadeMaster")
            UE_COPY_PROPERTY_CUSTOM(Mesh, UMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FadeCompletedAction, EObjectFadeCompletedAction, 0x14)
            UE_COPY_PROPERTY_CUSTOM(TimeFactorOverride, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Setup, FObjectFadeParamsSpeedDuration, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        static void MeshRemoveFade(UMeshComponent* Mesh, bool& wasFading)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.ObjectFadeMaster:MeshRemoveFade", 9)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__ObjectFadeMaster")
            UE_COPY_PROPERTY_CUSTOM(Mesh, UMeshComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(wasFading, bool, 0x8)
        }
        static void MeshIsFadingOut(UMeshComponent* Mesh, bool& isFading, bool& isDone)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.ObjectFadeMaster:MeshIsFadingOut", 10)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__ObjectFadeMaster")
            UE_COPY_PROPERTY_CUSTOM(Mesh, UMeshComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(isFading, bool, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(isDone, bool, 0x9)
        }
        static void MeshIsFadingIn(UMeshComponent* Mesh, bool& isFading, bool& isDone)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.ObjectFadeMaster:MeshIsFadingIn", 10)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__ObjectFadeMaster")
            UE_COPY_PROPERTY_CUSTOM(Mesh, UMeshComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(isFading, bool, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(isDone, bool, 0x9)
        }
        static bool ActorStartFadeEaseFunction(AActor* Actor, FObjectFadeParamsEaseFunction& Setup, EObjectFadeCompletedAction FadeCompletedAction, float TimeFactorOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.ObjectFadeMaster:ActorStartFadeEaseFunction", 37)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__ObjectFadeMaster")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FadeCompletedAction, EObjectFadeCompletedAction, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(TimeFactorOverride, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Setup, FObjectFadeParamsEaseFunction, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x24)
        }
        static bool ActorStartFadeDirectCurve(AActor* Actor, FObjectFadeParamsCurve& Setup, EObjectFadeCompletedAction FadeCompletedAction, float TimeFactorOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.ObjectFadeMaster:ActorStartFadeDirectCurve", 161)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__ObjectFadeMaster")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FadeCompletedAction, EObjectFadeCompletedAction, 0x98)
            UE_COPY_PROPERTY_CUSTOM(TimeFactorOverride, float, 0x9C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Setup, FObjectFadeParamsCurve, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xA0)
        }
        static bool ActorStartFade(AActor* Actor, FObjectFadeParamsSpeedDuration& Setup, EObjectFadeCompletedAction FadeCompletedAction, float TimeFactorOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.ObjectFadeMaster:ActorStartFade", 29)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__ObjectFadeMaster")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FadeCompletedAction, EObjectFadeCompletedAction, 0x14)
            UE_COPY_PROPERTY_CUSTOM(TimeFactorOverride, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Setup, FObjectFadeParamsSpeedDuration, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        static void ActorSetFadeInOut(AActor* Actor, EObjectFadeDirection Direction, EObjectFadeMasterState& FadeState, float Duration, EObjectFadeCompletedAction FadeInCompletedAction, EObjectFadeCompletedAction FadeOutCompletedAction, bool bFadeInIfNotInSystem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.ObjectFadeMaster:ActorSetFadeInOut", 19)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__ObjectFadeMaster")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Direction, EObjectFadeDirection, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(FadeInCompletedAction, EObjectFadeCompletedAction, 0x10)
            UE_COPY_PROPERTY_CUSTOM(FadeOutCompletedAction, EObjectFadeCompletedAction, 0x11)
            UE_COPY_PROPERTY_CUSTOM(bFadeInIfNotInSystem, bool, 0x12)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FadeState, EObjectFadeMasterState, 0x9)
        }
        static void ActorRemoveFade(AActor* Actor, bool& wasFading)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.ObjectFadeMaster:ActorRemoveFade", 9)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__ObjectFadeMaster")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(wasFading, bool, 0x8)
        }
        static void ActorPingPongFade(AActor* Actor, EObjectFadeDirection Direction, EObjectFadeMasterState& FadeState, float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.ObjectFadeMaster:ActorPingPongFade", 16)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__ObjectFadeMaster")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Direction, EObjectFadeDirection, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FadeState, EObjectFadeMasterState, 0x9)
        }
        static void ActorIsFadingOut(AActor* Actor, bool& isFading, bool& isDone)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.ObjectFadeMaster:ActorIsFadingOut", 10)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__ObjectFadeMaster")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(isFading, bool, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(isDone, bool, 0x9)
        }
        static void ActorIsFadingIn(AActor* Actor, bool& isFading, bool& isDone)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.ObjectFadeMaster:ActorIsFadingIn", 10)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__ObjectFadeMaster")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(isFading, bool, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(isDone, bool, 0x9)
        }
    };


}
