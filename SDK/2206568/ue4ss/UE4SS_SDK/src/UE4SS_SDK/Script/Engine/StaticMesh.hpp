#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/BoxSphereBounds.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformInt.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMaterial.hpp>
#include <UE4SS_SDK/Script/Engine/StreamableRenderAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAssetUserData;
    class UBodySetup;
    class UMaterialInterface;
    class UNavCollisionBase;
    class UObject;
    class UStaticMeshDescription;
    class UStaticMeshSocket;

    // Super Size: 0x68
    // Size: 0x168 (unaligned: 0x168, alignment: 0x8)
    class RC_UE4SS_SDK_API UStaticMesh : public WSDK::UStreamableRenderAsset
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x68
        FPerPlatformInt MinLOD{}; // 0x88
        int32 ShadowMinLOD{}; // 0x8C
        bool bCastShadowAsBackfacedMinLOD{}; // 0x90
        uint8 padding_2[0x3]{}; // 0x91
        float LpvBiasMultiplier{}; // 0x94
        TArray<FStaticMaterial> StaticMaterials{}; // 0x98
        float LightmapUVDensity{}; // 0xA8
        int32 LightMapResolution{}; // 0xAC
        int32 LightMapCoordinateIndex{}; // 0xB0
        float DistanceFieldSelfShadowBias{}; // 0xB4
        UBodySetup* BodySetup{}; // 0xB8
        int32 LODForCollision{}; // 0xC0
        uint8 bGenerateMeshDistanceField : 1{}; // 0xC4 (0x1)
        uint8 bStripComplexCollisionForConsole : 1{}; // 0xC4 (0x2)
        uint8 bHasNavigationData : 1{}; // 0xC4 (0x4)
        uint8 bSupportUniformlyDistributedSampling : 1{}; // 0xC4 (0x8)
        uint8 bSupportPhysicalMaterialMasks : 1{}; // 0xC4 (0x10)
        uint8 bSupportRayTracing : 1{}; // 0xC4 (0x20)
        uint8 bIsBuiltAtRuntime : 1{}; // 0xC4 (0x40)
        uint8 padding_3 : 1{}; // 0xC4 (0x80)
        uint8 bAllowCPUAccess : 1{}; // 0xC5 (0x1)
        uint8 bSupportGpuUniformlyDistributedSampling : 1{}; // 0xC5 (0x2)
        uint8 padding_4 : 1{}; // 0xC5 (0x4)
        uint8 padding_5 : 1{}; // 0xC5 (0x8)
        uint8 padding_6 : 1{}; // 0xC5 (0x10)
        uint8 padding_7 : 1{}; // 0xC5 (0x20)
        uint8 padding_8 : 1{}; // 0xC5 (0x40)
        uint8 padding_9 : 1{}; // 0xC5 (0x80)
        uint8 padding_10[0x22]{}; // 0xC6
        TArray<UStaticMeshSocket*> Sockets{}; // 0xE8
        uint8 padding_11[0x10]{}; // 0xF8
        FVector PositiveBoundsExtension{}; // 0x108
        FVector NegativeBoundsExtension{}; // 0x114
        FBoxSphereBounds ExtendedBounds{}; // 0x120
        int32 ElementToIgnoreForTexFactor{}; // 0x13C
        TArray<UAssetUserData*> AssetUserData{}; // 0x140
        UObject* EditableMesh{}; // 0x150
        UNavCollisionBase* NavCollision{}; // 0x158
        uint8 padding_12[0x8]{}; // 0x160

        // Functions.
        // Function 'SetStaticMaterials' omitted: a parameter or return type is not representable in this SDK.
        void RemoveSocket(UStaticMeshSocket* Socket)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StaticMesh:RemoveSocket", 8)
            UE_COPY_PROPERTY_CUSTOM(Socket, UStaticMeshSocket*, 0x0)
            UE_CALL_FUNCTION()
        }
        // Function 'GetStaticMaterials' omitted: a parameter or return type is not representable in this SDK.
        int32 GetNumSections(int32 InLOD)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StaticMesh:GetNumSections", 8)
            UE_COPY_PROPERTY_CUSTOM(InLOD, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 GetNumLODs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StaticMesh:GetNumLODs", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void GetMinimumLODForPlatforms(TMap<FName, int32>& PlatformMinimumLODs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StaticMesh:GetMinimumLODForPlatforms", 80)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PlatformMinimumLODs, UE_WITH_OUTER(TMap, FName, int32), 0x0)
        }
        int32 GetMinimumLODForPlatform(FName& PlatformName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StaticMesh:GetMinimumLODForPlatform", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PlatformName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        int32 GetMaterialIndex(FName MaterialSlotName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StaticMesh:GetMaterialIndex", 12)
            UE_COPY_PROPERTY_CUSTOM(MaterialSlotName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        UMaterialInterface* GetMaterial(int32 MaterialIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StaticMesh:GetMaterial", 16)
            UE_COPY_PROPERTY_CUSTOM(MaterialIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialInterface*, 0x8)
        }
        FBoxSphereBounds GetBounds()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StaticMesh:GetBounds", 28)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FBoxSphereBounds, 0x0)
        }
        FBox GetBoundingBox()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StaticMesh:GetBoundingBox", 28)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FBox, 0x0)
        }
        UStaticMeshSocket* FindSocket(FName InSocketName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StaticMesh:FindSocket", 16)
            UE_COPY_PROPERTY_CUSTOM(InSocketName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UStaticMeshSocket*, 0x8)
        }
        static UStaticMeshDescription* CreateStaticMeshDescription(UObject* Outer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StaticMesh:CreateStaticMeshDescription", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__StaticMesh")
            UE_COPY_PROPERTY_CUSTOM(Outer, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UStaticMeshDescription*, 0x8)
        }
        void BuildFromStaticMeshDescriptions(TArray<UStaticMeshDescription*>& StaticMeshDescriptions, bool bBuildSimpleCollision)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StaticMesh:BuildFromStaticMeshDescriptions", 17)
            UE_COPY_PROPERTY_CUSTOM(bBuildSimpleCollision, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(StaticMeshDescriptions, TArray<UStaticMeshDescription*>, 0x0)
        }
        void AddSocket(UStaticMeshSocket* Socket)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StaticMesh:AddSocket", 8)
            UE_COPY_PROPERTY_CUSTOM(Socket, UStaticMeshSocket*, 0x0)
            UE_CALL_FUNCTION()
        }
        FName AddMaterial(UMaterialInterface* Material)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StaticMesh:AddMaterial", 16)
            UE_COPY_PROPERTY_CUSTOM(Material, UMaterialInterface*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
    };


}
