#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ESceneCapturePrimitiveRenderMode.hpp>
#include <UE4SS_SDK/Script/Engine/ESceneCaptureSource.hpp>
#include <UE4SS_SDK/Script/Engine/EngineShowFlagsSetting.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UPrimitiveComponent;

    // Super Size: 0x220
    // Size: 0x2E0 (unaligned: 0x2D8, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) USceneCaptureComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        ESceneCapturePrimitiveRenderMode PrimitiveRenderMode{}; // 0x218
        TEnumAsByte<ESceneCaptureSource> CaptureSource{}; // 0x219
        uint8 bCaptureEveryFrame : 1{}; // 0x21A (0x1)
        uint8 bCaptureOnMovement : 1{}; // 0x21A (0x2)
        uint8 padding_1 : 1{}; // 0x21A (0x4)
        uint8 padding_2 : 1{}; // 0x21A (0x8)
        uint8 padding_3 : 1{}; // 0x21A (0x10)
        uint8 padding_4 : 1{}; // 0x21A (0x20)
        uint8 padding_5 : 1{}; // 0x21A (0x40)
        uint8 padding_6 : 1{}; // 0x21A (0x80)
        bool bAlwaysPersistRenderingState{}; // 0x21B
        uint8 padding_7[0x4]{}; // 0x21C
        TArray<TWeakObjectPtr<UPrimitiveComponent>> HiddenComponents{}; // 0x220
        TArray<AActor*> HiddenActors{}; // 0x230
        bool bSkipRenderNiagaraFX{}; // 0x240
        uint8 padding_8[0x7]{}; // 0x241
        TArray<TWeakObjectPtr<UPrimitiveComponent>> ShowOnlyComponents{}; // 0x248
        TArray<AActor*> ShowOnlyActors{}; // 0x258
        float LODDistanceFactor{}; // 0x268
        float MaxViewDistanceOverride{}; // 0x26C
        int32 CaptureSortPriority{}; // 0x270
        bool bUseRayTracingIfEnabled{}; // 0x274
        uint8 padding_9[0x3]{}; // 0x275
        TArray<FEngineShowFlagsSetting> ShowFlagSettings{}; // 0x278
        uint8 padding_10[0x30]{}; // 0x288
        FString ProfilingEventName{}; // 0x2B8
        uint8 padding_11[0x10]{}; // 0x2C8

        // Functions.
        void ShowOnlyComponent(UPrimitiveComponent* InComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneCaptureComponent:ShowOnlyComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(InComponent, UPrimitiveComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowOnlyActorComponents(AActor* InActor, bool bIncludeFromChildActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneCaptureComponent:ShowOnlyActorComponents", 9)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeFromChildActors, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCaptureSortPriority(int32 NewCaptureSortPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneCaptureComponent:SetCaptureSortPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(NewCaptureSortPriority, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveShowOnlyComponent(UPrimitiveComponent* InComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneCaptureComponent:RemoveShowOnlyComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(InComponent, UPrimitiveComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveShowOnlyActorComponents(AActor* InActor, bool bIncludeFromChildActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneCaptureComponent:RemoveShowOnlyActorComponents", 9)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeFromChildActors, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void HideComponent(UPrimitiveComponent* InComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneCaptureComponent:HideComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(InComponent, UPrimitiveComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HideActorComponents(AActor* InActor, bool bIncludeFromChildActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneCaptureComponent:HideActorComponents", 9)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeFromChildActors, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void ClearShowOnlyComponents()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneCaptureComponent:ClearShowOnlyComponents", 0)
            UE_CALL_FUNCTION()
        }
        void ClearHiddenComponents()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneCaptureComponent:ClearHiddenComponents", 0)
            UE_CALL_FUNCTION()
        }
    };
    #pragma pack(pop)


}
