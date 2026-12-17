#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/SplineComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/SplinePointEvents.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AActor;
    class UBoxComponent;
    class UPrimitiveComponent;
    class USplineComponent;
    class UTextRenderComponent;

    // Super Size: 0x580
    // Size: 0x610 (unaligned: 0x610, alignment: 0x10)
    class RC_UE4SS_SDK_API UWorldEventSpline : public WSDK::USplineComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x58]{}; // 0x578
        TArray<FSplinePointEvents> SplinePointEvents{}; // 0x5D0
        TArray<UBoxComponent*> SplineTriggerBoxes{}; // 0x5E0
        TArray<UTextRenderComponent*> EventTexts{}; // 0x5F0
        FVector TextOffset{}; // 0x600
        uint8 padding_2[0x4]{}; // 0x60C

        // Functions.
        void UnbindAllFromEvent(FString& TriggerEventName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventSpline:UnbindAllFromEvent", 16)
            UE_COPY_PROPERTY_CUSTOM(TriggerEventName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void UnbindAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventSpline:UnbindAll", 0)
            UE_CALL_FUNCTION()
        }
        void Unbind(FString& TriggerEventName, FScriptDelegate Event)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventSpline:Unbind", 32)
            UE_COPY_PROPERTY_CUSTOM(TriggerEventName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Event, FScriptDelegate, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnOverlapBegin(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventSpline:OnOverlapBegin", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void FindEventsAtSplinePoint(int32 SplinePointIndex, TArray<FSplinePointEvents>& InSplinePointEvents, TArray<FString>& OutFoundEventNames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventSpline:FindEventsAtSplinePoint", 40)
            UE_COPY_PROPERTY_CUSTOM(SplinePointIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSplinePointEvents, TArray<FSplinePointEvents>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutFoundEventNames, TArray<FString>, 0x18)
        }
        void EnableTriggerEvents(bool Enable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventSpline:EnableTriggerEvents", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct(FTransform& Transform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventSpline:Construct", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x0)
        }
        void Bind(FString& TriggerEventName, FScriptDelegate Event)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventSpline:Bind", 32)
            UE_COPY_PROPERTY_CUSTOM(TriggerEventName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Event, FScriptDelegate, 0x10)
            UE_CALL_FUNCTION()
        }
        UTextRenderComponent* AddTextAtSplinePoint(int32 SplinePointIndex, TArray<FSplinePointEvents>& InSplinePointEvents, FVector Offset, USplineComponent* InSplineComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventSpline:AddTextAtSplinePoint", 56)
            UE_COPY_PROPERTY_CUSTOM(SplinePointIndex, int32, 0x0)
            UE_COPY_VECTOR(Offset, 0x18)
            UE_COPY_PROPERTY_CUSTOM(InSplineComponent, USplineComponent*, 0x28)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSplinePointEvents, TArray<FSplinePointEvents>, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UTextRenderComponent*, 0x30)
        }
        UBoxComponent* AddBoxColliderAtSplinePoint(int32 SplinePointIndex, USplineComponent* InSplineComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventSpline:AddBoxColliderAtSplinePoint", 24)
            UE_COPY_PROPERTY_CUSTOM(SplinePointIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSplineComponent, USplineComponent*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UBoxComponent*, 0x10)
        }
    };


}
