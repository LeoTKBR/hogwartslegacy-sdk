#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/ChaosBreakingEventData.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/ChaosBreakingEventRequestSettings.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/ChaosCollisionEventData.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/ChaosCollisionEventRequestSettings.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/ChaosRemovalEventData.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/ChaosRemovalEventRequestSettings.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/ChaosTrailingEventData.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/ChaosTrailingEventRequestSettings.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/EChaosBreakingSortMethod.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/EChaosCollisionSortMethod.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/EChaosRemovalSortMethod.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/EChaosTrailingSortMethod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class AChaosSolverActor;
    class AGeometryCollectionActor;

    // Super Size: 0x220
    // Size: 0x490 (unaligned: 0x490, alignment: 0x10)
    class RC_UE4SS_SDK_API UChaosDestructionListener : public WSDK::USceneComponent
    {
    public:
        // Properties.
        uint8 bIsCollisionEventListeningEnabled : 1{}; // 0x218 (0x1)
        uint8 bIsBreakingEventListeningEnabled : 1{}; // 0x218 (0x2)
        uint8 bIsTrailingEventListeningEnabled : 1{}; // 0x218 (0x4)
        uint8 bIsRemovalEventListeningEnabled : 1{}; // 0x218 (0x8)
        uint8 padding_1 : 1{}; // 0x218 (0x10)
        uint8 padding_2 : 1{}; // 0x218 (0x20)
        uint8 padding_3 : 1{}; // 0x218 (0x40)
        uint8 padding_4 : 1{}; // 0x218 (0x80)
        uint8 padding_5[0x3]{}; // 0x219
        FChaosCollisionEventRequestSettings CollisionEventRequestSettings{}; // 0x21C
        FChaosBreakingEventRequestSettings BreakingEventRequestSettings{}; // 0x234
        FChaosTrailingEventRequestSettings TrailingEventRequestSettings{}; // 0x24C
        FChaosRemovalEventRequestSettings RemovalEventRequestSettings{}; // 0x264
        uint8 padding_6[0x4]{}; // 0x274
        TSet<AChaosSolverActor*> ChaosSolverActors{}; // 0x278
        TSet<AGeometryCollectionActor*> GeometryCollectionActors{}; // 0x2C8
        FMulticastScriptDelegate OnCollisionEvents{}; // 0x318
        FMulticastScriptDelegate OnBreakingEvents{}; // 0x328
        FMulticastScriptDelegate OnTrailingEvents{}; // 0x338
        FMulticastScriptDelegate OnRemovalEvents{}; // 0x348
        uint8 padding_7[0x138]{}; // 0x358

        // Functions.
        void SortTrailingEvents(TArray<FChaosTrailingEventData>& TrailingEvents, EChaosTrailingSortMethod SortMethod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.ChaosDestructionListener:SortTrailingEvents", 17)
            UE_COPY_PROPERTY_CUSTOM(SortMethod, EChaosTrailingSortMethod, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TrailingEvents, TArray<FChaosTrailingEventData>, 0x0)
        }
        void SortRemovalEvents(TArray<FChaosRemovalEventData>& RemovalEvents, EChaosRemovalSortMethod SortMethod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.ChaosDestructionListener:SortRemovalEvents", 17)
            UE_COPY_PROPERTY_CUSTOM(SortMethod, EChaosRemovalSortMethod, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RemovalEvents, TArray<FChaosRemovalEventData>, 0x0)
        }
        void SortCollisionEvents(TArray<FChaosCollisionEventData>& CollisionEvents, EChaosCollisionSortMethod SortMethod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.ChaosDestructionListener:SortCollisionEvents", 17)
            UE_COPY_PROPERTY_CUSTOM(SortMethod, EChaosCollisionSortMethod, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CollisionEvents, TArray<FChaosCollisionEventData>, 0x0)
        }
        void SortBreakingEvents(TArray<FChaosBreakingEventData>& BreakingEvents, EChaosBreakingSortMethod SortMethod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.ChaosDestructionListener:SortBreakingEvents", 17)
            UE_COPY_PROPERTY_CUSTOM(SortMethod, EChaosBreakingSortMethod, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BreakingEvents, TArray<FChaosBreakingEventData>, 0x0)
        }
        void SetTrailingEventRequestSettings(FChaosTrailingEventRequestSettings& InSettings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.ChaosDestructionListener:SetTrailingEventRequestSettings", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSettings, FChaosTrailingEventRequestSettings, 0x0)
        }
        void SetTrailingEventEnabled(bool bIsEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.ChaosDestructionListener:SetTrailingEventEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRemovalEventRequestSettings(FChaosRemovalEventRequestSettings& InSettings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.ChaosDestructionListener:SetRemovalEventRequestSettings", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSettings, FChaosRemovalEventRequestSettings, 0x0)
        }
        void SetRemovalEventEnabled(bool bIsEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.ChaosDestructionListener:SetRemovalEventEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCollisionEventRequestSettings(FChaosCollisionEventRequestSettings& InSettings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.ChaosDestructionListener:SetCollisionEventRequestSettings", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSettings, FChaosCollisionEventRequestSettings, 0x0)
        }
        void SetCollisionEventEnabled(bool bIsEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.ChaosDestructionListener:SetCollisionEventEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBreakingEventRequestSettings(FChaosBreakingEventRequestSettings& InSettings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.ChaosDestructionListener:SetBreakingEventRequestSettings", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSettings, FChaosBreakingEventRequestSettings, 0x0)
        }
        void SetBreakingEventEnabled(bool bIsEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.ChaosDestructionListener:SetBreakingEventEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveGeometryCollectionActor(AGeometryCollectionActor* GeometryCollectionActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.ChaosDestructionListener:RemoveGeometryCollectionActor", 8)
            UE_COPY_PROPERTY_CUSTOM(GeometryCollectionActor, AGeometryCollectionActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveChaosSolverActor(AChaosSolverActor* ChaosSolverActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.ChaosDestructionListener:RemoveChaosSolverActor", 8)
            UE_COPY_PROPERTY_CUSTOM(ChaosSolverActor, AChaosSolverActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsEventListening()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.ChaosDestructionListener:IsEventListening", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void AddGeometryCollectionActor(AGeometryCollectionActor* GeometryCollectionActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.ChaosDestructionListener:AddGeometryCollectionActor", 8)
            UE_COPY_PROPERTY_CUSTOM(GeometryCollectionActor, AGeometryCollectionActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddChaosSolverActor(AChaosSolverActor* ChaosSolverActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.ChaosDestructionListener:AddChaosSolverActor", 8)
            UE_COPY_PROPERTY_CUSTOM(ChaosSolverActor, AChaosSolverActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
