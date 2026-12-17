#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/StencilManager/ELocalStencilMaterialMode.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffect.hpp>

namespace WSDK
{
    class AActor;
    class UStaticMesh;

    // Super Size: 0xD0
    // Size: 0x2E8 (unaligned: 0x2E8, alignment: 0x8)
    class RC_UE4SS_SDK_API ULocalStencilComponentBase : public WSDK::UActorComponent
    {
    public:
        // Properties.
        UStaticMesh* Mesh{}; // 0xD0
        float MeshScaleFactor{}; // 0xD8
        int32 TranslucentSortPriority{}; // 0xDC
        bool bSetTranslucentSortPriority{}; // 0xE0
        uint8 padding_1[0x7]{}; // 0xE1
        FLocalStencilEffect CurrentEffect{}; // 0xE8
        FBox WorldObjectBounds{}; // 0x2B8
        float Age{}; // 0x2D4
        float FadeInAge{}; // 0x2D8
        float FadeOutAge{}; // 0x2DC
        ELocalStencilMaterialMode MaterialMode{}; // 0x2E0
        bool bEffectActive{}; // 0x2E1
        bool bStencilManagerLock{}; // 0x2E2
        bool bFadingOut{}; // 0x2E3
        uint8 padding_2[0x4]{}; // 0x2E4

        // Functions.
        bool StartLocalStencilEffect(FLocalStencilEffect Effect)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.LocalStencilComponentBase:StartLocalStencilEffect", 465)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Effect.StencilValue, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLocalStencilEffectRotatingStencilValue, Effect.RotatingStencilValue, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FStencilRules, Effect.StencilRules, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TSubclassOf<ULocalStencilComponentBase>, Effect.OverrideClass, 0x0, 0xA8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UMaterialInterface*, Effect.OverrideMaterial, 0x0, 0xB0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Effect.FadeInTime, 0x0, 0xB8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Effect.FadeOutTime, 0x0, 0xBC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLocalStencilEffectParams, Effect.Params, 0x0, 0xC0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Effect.MeshScaleFactor, 0x0, 0x1B0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Effect.MeshInflateBounds, 0x0, 0x1B4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ELocalStencilBoundsMethod, Effect.BoundsMethod, 0x0, 0x1C0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Effect.AttachComponentTag, 0x0, 0x1C4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Effect.bRenderCustomDepth, 0x0, 0x1CC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Effect.bForcePlayerCustomDepth, 0x0, 0x1CC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Effect.bUseRotatingStencilValue, 0x0, 0x1CC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1D0)
        }
        void LocalStencilEffectIsRunning(bool& bIsRunning, FLocalStencilEffect& RunningEffect)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.LocalStencilComponentBase:LocalStencilEffectIsRunning", 472)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsRunning, bool, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(RunningEffect, FLocalStencilEffect, 0x8)
        }
        bool EndLocalStencilEffect()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.LocalStencilComponentBase:EndLocalStencilEffect", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static void ActorStartLocalStencilEffect(AActor* Actor, FLocalStencilEffect Effect, bool& Success)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.LocalStencilComponentBase:ActorStartLocalStencilEffect", 473)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__LocalStencilComponentBase")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Effect.StencilValue, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLocalStencilEffectRotatingStencilValue, Effect.RotatingStencilValue, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FStencilRules, Effect.StencilRules, 0x8, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TSubclassOf<ULocalStencilComponentBase>, Effect.OverrideClass, 0x8, 0xA8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UMaterialInterface*, Effect.OverrideMaterial, 0x8, 0xB0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Effect.FadeInTime, 0x8, 0xB8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Effect.FadeOutTime, 0x8, 0xBC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLocalStencilEffectParams, Effect.Params, 0x8, 0xC0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Effect.MeshScaleFactor, 0x8, 0x1B0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Effect.MeshInflateBounds, 0x8, 0x1B4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ELocalStencilBoundsMethod, Effect.BoundsMethod, 0x8, 0x1C0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Effect.AttachComponentTag, 0x8, 0x1C4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Effect.bRenderCustomDepth, 0x8, 0x1CC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Effect.bForcePlayerCustomDepth, 0x8, 0x1CC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Effect.bUseRotatingStencilValue, 0x8, 0x1CC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Success, bool, 0x1D8)
        }
        static void ActorLocalStencilEffectIsRunning(AActor* Actor, bool& bIsRunning, FLocalStencilEffect& RunningEffect)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.LocalStencilComponentBase:ActorLocalStencilEffectIsRunning", 480)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__LocalStencilComponentBase")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsRunning, bool, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(RunningEffect, FLocalStencilEffect, 0x10)
        }
        static void ActorEndLocalStencilEffect(AActor* Actor, bool& Success)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.LocalStencilComponentBase:ActorEndLocalStencilEffect", 9)
            UE_SET_STATIC_SELF("/Script/StencilManager.Default__LocalStencilComponentBase")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Success, bool, 0x8)
        }
    };


}
