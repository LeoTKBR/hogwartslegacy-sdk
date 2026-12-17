#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/EGeometryCollectionPhysicsTypeEnum.hpp>
#include <UE4SS_SDK/Script/Chaos/EInitialVelocityTypeEnum.hpp>
#include <UE4SS_SDK/Script/Chaos/EObjectStateTypeEnum.hpp>
#include <UE4SS_SDK/Script/ChaosSolverEngine/ChaosPhysicsCollisionInfo.hpp>
#include <UE4SS_SDK/Script/ChaosSolverEngine/EClusterConnectionTypeEnum.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/MeshComponent.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/GeomComponentCacheParameters.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/GeometryCollectionRepData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class AChaosSolverActor;
    class AFieldSystemActor;
    class UBodySetup;
    class UChaosPhysicalMaterial;
    class UFieldNodeBase;
    class UFieldSystemMetaData;
    class UGeometryCollection;
    class UGeometryCollectionComponent;
    class UInstancedStaticMeshComponent;
    class UPhysicalMaterial;

    // Super Size: 0x4B0
    // Size: 0x970 (unaligned: 0x970, alignment: 0x10)
    class RC_UE4SS_SDK_API UGeometryCollectionComponent : public WSDK::UMeshComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x4A8
        AChaosSolverActor* ChaosSolverActor{}; // 0x4B0
        uint8 padding_2[0xE8]{}; // 0x4B8
        UGeometryCollection* RestCollection{}; // 0x5A0
        TArray<AFieldSystemActor*> InitializationFields{}; // 0x5A8
        bool Simulating{}; // 0x5B8
        uint8 padding_3[0x7]{}; // 0x5B9
        EObjectStateTypeEnum ObjectType{}; // 0x5C0
        bool bForceMotionBlur{}; // 0x5C1
        bool EnableClustering{}; // 0x5C2
        uint8 padding_4[0x1]{}; // 0x5C3
        int32 ClusterGroupIndex{}; // 0x5C4
        int32 MaxClusterLevel{}; // 0x5C8
        uint8 padding_5[0x4]{}; // 0x5CC
        TArray<float> DamageThreshold{}; // 0x5D0
        bool bUseSizeSpecificDamageThreshold{}; // 0x5E0
        EClusterConnectionTypeEnum ClusterConnectionType{}; // 0x5E1
        uint8 padding_6[0x2]{}; // 0x5E2
        int32 CollisionGroup{}; // 0x5E4
        float CollisionSampleFraction{}; // 0x5E8
        float LinearEtherDrag{}; // 0x5EC
        float AngularEtherDrag{}; // 0x5F0
        uint8 padding_7[0x4]{}; // 0x5F4
        UChaosPhysicalMaterial* PhysicalMaterial{}; // 0x5F8
        EInitialVelocityTypeEnum InitialVelocityType{}; // 0x600
        uint8 padding_8[0x3]{}; // 0x601
        FVector InitialLinearVelocity{}; // 0x604
        FVector InitialAngularVelocity{}; // 0x610
        uint8 padding_9[0x4]{}; // 0x61C
        UPhysicalMaterial* PhysicalMaterialOverride{}; // 0x620
        FGeomComponentCacheParameters CacheParameters{}; // 0x628
        TArray<FTransform> RestTransforms{}; // 0x678
        FMulticastScriptDelegate NotifyGeometryCollectionPhysicsStateChange{}; // 0x688
        FMulticastScriptDelegate NotifyGeometryCollectionPhysicsLoadingStateChange{}; // 0x698
        uint8 padding_10[0x18]{}; // 0x6A8
        FMulticastScriptDelegate OnChaosBreakEvent{}; // 0x6C0
        FMulticastScriptDelegate OnChaosRemovalEvent{}; // 0x6D0
        FMulticastScriptDelegate OnChaosRemovalCompletedEvent{}; // 0x6E0
        float DesiredCacheTime{}; // 0x6F0
        bool CachePlayback{}; // 0x6F4
        uint8 padding_11[0x3]{}; // 0x6F5
        FMulticastScriptDelegate OnChaosPhysicsCollision{}; // 0x6F8
        bool bNotifyBreaks{}; // 0x708
        bool bNotifyCollisions{}; // 0x709
        bool bNotifyTrailing{}; // 0x70A
        bool bNotifyRemovals{}; // 0x70B
        bool bStoreVelocities{}; // 0x70C
        bool bShowBoneColors{}; // 0x70D
        bool bEnableReplication{}; // 0x70E
        bool bEnableAbandonAfterLevel{}; // 0x70F
        int32 ReplicationAbandonClusterLevel{}; // 0x710
        uint8 padding_12[0x4]{}; // 0x714
        FGeometryCollectionRepData RepData{}; // 0x718
        uint8 padding_13[0x218]{}; // 0x730
        UBodySetup* DummyBodySetup{}; // 0x948
        uint8 padding_14[0x8]{}; // 0x950
        TArray<UInstancedStaticMeshComponent*> EmbeddedGeometryComponents{}; // 0x958
        uint8 padding_15[0x8]{}; // 0x968

        // Functions.
        void SetNotifyRemovals(bool bNewNotifyRemovals)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.GeometryCollectionComponent:SetNotifyRemovals", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewNotifyRemovals, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNotifyBreaks(bool bNewNotifyBreaks)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.GeometryCollectionComponent:SetNotifyBreaks", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewNotifyBreaks, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceivePhysicsCollision(FChaosPhysicsCollisionInfo& CollisionInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.GeometryCollectionComponent:ReceivePhysicsCollision", 112)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CollisionInfo, FChaosPhysicsCollisionInfo, 0x0)
        }
        void OnRep_RepData(FGeometryCollectionRepData& OldData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.GeometryCollectionComponent:OnRep_RepData", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OldData, FGeometryCollectionRepData, 0x0)
        }
        void NotifyGeometryCollectionPhysicsStateChange__DelegateSignature(UGeometryCollectionComponent* FracturedComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.GeometryCollectionComponent:NotifyGeometryCollectionPhysicsStateChange__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(FracturedComponent, UGeometryCollectionComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void NotifyGeometryCollectionPhysicsLoadingStateChange__DelegateSignature(UGeometryCollectionComponent* FracturedComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.GeometryCollectionComponent:NotifyGeometryCollectionPhysicsLoadingStateChange__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(FracturedComponent, UGeometryCollectionComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void NetAbandonCluster(int32 TransformIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.GeometryCollectionComponent:NetAbandonCluster", 4)
            UE_COPY_PROPERTY_CUSTOM(TransformIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ApplyPhysicsField(bool Enabled, EGeometryCollectionPhysicsTypeEnum Target, UFieldSystemMetaData* MetaData, UFieldNodeBase* Field)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.GeometryCollectionComponent:ApplyPhysicsField", 24)
            UE_COPY_PROPERTY_CUSTOM(Enabled, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Target, EGeometryCollectionPhysicsTypeEnum, 0x1)
            UE_COPY_PROPERTY_CUSTOM(MetaData, UFieldSystemMetaData*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Field, UFieldNodeBase*, 0x10)
            UE_CALL_FUNCTION()
        }
        void ApplyKinematicField(float Radius, FVector Position)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.GeometryCollectionComponent:ApplyKinematicField", 16)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x0)
            UE_COPY_VECTOR(Position, 0x4)
            UE_CALL_FUNCTION()
        }
    };


}
