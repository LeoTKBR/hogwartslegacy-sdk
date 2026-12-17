#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/BoxSphereBounds.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/EDrawDebugTrace.hpp>
#include <UE4SS_SDK/Script/Phoenix/WaterVolumeBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UPrimitiveComponent;
    class USphereComponent;
    class UStaticMesh;
    class UStaticMeshComponent;

    // Super Size: 0x4B0
    // Size: 0x558 (unaligned: 0x558, alignment: 0x8)
    class RC_UE4SS_SDK_API ARiverVolume : public WSDK::AWaterVolumeBase
    {
    public:
        // Properties.
        UStaticMeshComponent* RiverMesh{}; // 0x4B0
        float RiverFlowSpeed{}; // 0x4B8
        bool bDebugFlowView{}; // 0x4BC
        uint8 padding_1[0x3]{}; // 0x4BD
        USphereComponent* LakeSphereIn{}; // 0x4C0
        USphereComponent* LakeSphereOut{}; // 0x4C8
        TMap<FVector, FVector2D> RiverFlowPoints{}; // 0x4D0
        FVector RiverAveDir{}; // 0x520
        uint8 padding_2[0x4]{}; // 0x52C
        TArray<AActor*> LakeActors{}; // 0x530
        TArray<AActor*> RemoveLakeActors{}; // 0x540
        TEnumAsByte<EDrawDebugTrace::Type> DebugFlowView{}; // 0x550
        bool bFlowInLake{}; // 0x551
        bool bFlowOutLake{}; // 0x552
        uint8 padding_3[0x5]{}; // 0x553

        // Functions.
        void SetupRiver(FTransform i_RiverTransform, FVector i_RiverAveDir, TMap<FVector, FVector2D> i_RiverFlowPoints, FBoxSphereBounds i_WaterBoxInfo, float i_VolumeZRotation, UStaticMesh* i_RiverMesh, UStaticMesh* i_DeepCollision, UStaticMesh* i_ShallowCollision, bool i_bFlowInLake, bool i_bFlowOutLake)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RiverVolume:SetupRiver", 202)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, i_RiverTransform.Rotation, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, i_RiverTransform.Translation, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, i_RiverTransform.Scale3D, 0x0, 0x20)
            UE_COPY_VECTOR(i_RiverAveDir, 0x30)
            UE_COPY_PROPERTY_CUSTOM(i_RiverFlowPoints, TMap<FVector, FVector2D>, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, i_WaterBoxInfo.Origin, 0x90, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, i_WaterBoxInfo.BoxExtent, 0x90, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, i_WaterBoxInfo.SphereRadius, 0x90, 0x18)
            UE_COPY_PROPERTY_CUSTOM(i_VolumeZRotation, float, 0xAC)
            UE_COPY_PROPERTY_CUSTOM(i_RiverMesh, UStaticMesh*, 0xB0)
            UE_COPY_PROPERTY_CUSTOM(i_DeepCollision, UStaticMesh*, 0xB8)
            UE_COPY_PROPERTY_CUSTOM(i_ShallowCollision, UStaticMesh*, 0xC0)
            UE_COPY_PROPERTY_CUSTOM(i_bFlowInLake, bool, 0xC8)
            UE_COPY_PROPERTY_CUSTOM(i_bFlowOutLake, bool, 0xC9)
            UE_CALL_FUNCTION()
        }
        void OnLakeSphereOverlapEnd(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RiverVolume:OnLakeSphereOverlapEnd", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnActorOverlapEnd(AActor* OverlappedActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RiverVolume:OnActorOverlapEnd", 16)
            UE_COPY_PROPERTY_CUSTOM(OverlappedActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        FVector2D GetForceVector(UPrimitiveComponent* PrimComp, bool bUseDist)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RiverVolume:GetForceVector", 20)
            UE_COPY_PROPERTY_CUSTOM(PrimComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUseDist, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0xC)
        }
    };


}
