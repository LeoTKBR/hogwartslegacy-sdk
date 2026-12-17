#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/EGeometryCollectionDebugDrawActorHideGeometry.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/GeometryCollectionDebugDrawActorSelectedRigidBody.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/GeometryCollectionDebugDrawWarningMessage.hpp>

namespace WSDK
{
    class UBillboardComponent;

    // Super Size: 0x248
    // Size: 0x330 (unaligned: 0x330, alignment: 0x8)
    class RC_UE4SS_SDK_API AGeometryCollectionDebugDrawActor : public WSDK::AActor
    {
    public:
        // Properties.
        FGeometryCollectionDebugDrawWarningMessage WarningMessage{}; // 0x248
        uint8 padding_1[0x7]{}; // 0x249
        FGeometryCollectionDebugDrawActorSelectedRigidBody SelectedRigidBody{}; // 0x250
        bool bDebugDrawWholeCollection{}; // 0x268
        bool bDebugDrawHierarchy{}; // 0x269
        bool bDebugDrawClustering{}; // 0x26A
        EGeometryCollectionDebugDrawActorHideGeometry HideGeometry{}; // 0x26B
        bool bShowRigidBodyId{}; // 0x26C
        bool bShowRigidBodyCollision{}; // 0x26D
        bool bCollisionAtOrigin{}; // 0x26E
        bool bShowRigidBodyTransform{}; // 0x26F
        bool bShowRigidBodyInertia{}; // 0x270
        bool bShowRigidBodyVelocity{}; // 0x271
        bool bShowRigidBodyForce{}; // 0x272
        bool bShowRigidBodyInfos{}; // 0x273
        bool bShowTransformIndex{}; // 0x274
        bool bShowTransform{}; // 0x275
        bool bShowParent{}; // 0x276
        bool bShowLevel{}; // 0x277
        bool bShowConnectivityEdges{}; // 0x278
        bool bShowGeometryIndex{}; // 0x279
        bool bShowGeometryTransform{}; // 0x27A
        bool bShowBoundingBox{}; // 0x27B
        bool bShowFaces{}; // 0x27C
        bool bShowFaceIndices{}; // 0x27D
        bool bShowFaceNormals{}; // 0x27E
        bool bShowSingleFace{}; // 0x27F
        int32 SingleFaceIndex{}; // 0x280
        bool bShowVertices{}; // 0x284
        bool bShowVertexIndices{}; // 0x285
        bool bShowVertexNormals{}; // 0x286
        bool bUseActiveVisualization{}; // 0x287
        float PointThickness{}; // 0x288
        float LineThickness{}; // 0x28C
        bool bTextShadow{}; // 0x290
        uint8 padding_2[0x3]{}; // 0x291
        float TextScale{}; // 0x294
        float NormalScale{}; // 0x298
        float AxisScale{}; // 0x29C
        float ArrowScale{}; // 0x2A0
        FColor RigidBodyIdColor{}; // 0x2A4
        float RigidBodyTransformScale{}; // 0x2A8
        FColor RigidBodyCollisionColor{}; // 0x2AC
        FColor RigidBodyInertiaColor{}; // 0x2B0
        FColor RigidBodyVelocityColor{}; // 0x2B4
        FColor RigidBodyForceColor{}; // 0x2B8
        FColor RigidBodyInfoColor{}; // 0x2BC
        FColor TransformIndexColor{}; // 0x2C0
        float TransformScale{}; // 0x2C4
        FColor LevelColor{}; // 0x2C8
        FColor ParentColor{}; // 0x2CC
        float ConnectivityEdgeThickness{}; // 0x2D0
        FColor GeometryIndexColor{}; // 0x2D4
        float GeometryTransformScale{}; // 0x2D8
        FColor BoundingBoxColor{}; // 0x2DC
        FColor FaceColor{}; // 0x2E0
        FColor FaceIndexColor{}; // 0x2E4
        FColor FaceNormalColor{}; // 0x2E8
        FColor SingleFaceColor{}; // 0x2EC
        FColor VertexColor{}; // 0x2F0
        FColor VertexIndexColor{}; // 0x2F4
        FColor VertexNormalColor{}; // 0x2F8
        uint8 padding_3[0x4]{}; // 0x2FC
        UBillboardComponent* SpriteComponent{}; // 0x300
        uint8 padding_4[0x28]{}; // 0x308

        // Functions.
    };


}
