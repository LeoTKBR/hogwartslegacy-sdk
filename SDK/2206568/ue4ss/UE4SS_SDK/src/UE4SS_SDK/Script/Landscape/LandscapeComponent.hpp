#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>
#include <UE4SS_SDK/Script/Landscape/LandscapeComponentMaterialOverride.hpp>
#include <UE4SS_SDK/Script/Landscape/LandscapeHeightfieldCollisionComponent.hpp>
#include <UE4SS_SDK/Script/Landscape/WeightmapLayerAllocationInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ULandscapeHeightfieldCollisionComponent;
    class ULandscapeLODStreamingProxy;
    class ULandscapeLayerInfoObject;
    class UMaterialInstanceConstant;
    class UMaterialInstanceDynamic;
    class UMaterialInterface;
    class UTexture2D;

    // Super Size: 0x480
    // Size: 0x6A0 (unaligned: 0x6A0, alignment: 0x10)
    class RC_UE4SS_SDK_API ULandscapeComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        int32 SectionBaseX{}; // 0x480
        int32 SectionBaseY{}; // 0x484
        int32 ComponentSizeQuads{}; // 0x488
        int32 SubsectionSizeQuads{}; // 0x48C
        int32 NumSubsections{}; // 0x490
        uint8 padding_1[0x4]{}; // 0x494
        UMaterialInterface* OverrideMaterial{}; // 0x498
        UMaterialInterface* OverrideHoleMaterial{}; // 0x4A0
        TArray<FLandscapeComponentMaterialOverride> OverrideMaterials{}; // 0x4A8
        TArray<UMaterialInstanceConstant*> MaterialInstances{}; // 0x4B8
        TArray<UMaterialInstanceDynamic*> MaterialInstancesDynamic{}; // 0x4C8
        TArray<int8> LODIndexToMaterialIndex{}; // 0x4D8
        TArray<int8> MaterialIndexToDisabledTessellationMaterial{}; // 0x4E8
        UTexture2D* XYOffsetmapTexture{}; // 0x4F8
        FVector4 WeightmapScaleBias{}; // 0x500
        float WeightmapSubsectionOffset{}; // 0x510
        uint8 padding_2[0xC]{}; // 0x514
        FVector4 HeightmapScaleBias{}; // 0x520
        FBox CachedLocalBox{}; // 0x530
        TLazyObjectPtr<ULandscapeHeightfieldCollisionComponent> CollisionComponent{}; // 0x54C
        UTexture2D* HeightmapTexture{}; // 0x568
        TArray<FWeightmapLayerAllocationInfo> WeightmapLayerAllocations{}; // 0x570
        TArray<UTexture2D*> WeightmapTextures{}; // 0x580
        ULandscapeLODStreamingProxy* LODStreamingProxy{}; // 0x590
        FGuid MapBuildDataId{}; // 0x598
        TArray<FGuid> IrrelevantLights{}; // 0x5A8
        int32 CollisionMipLevel{}; // 0x5B8
        int32 SimpleCollisionMipLevel{}; // 0x5BC
        float NegativeZBoundsExtension{}; // 0x5C0
        float PositiveZBoundsExtension{}; // 0x5C4
        float StaticLightingResolution{}; // 0x5C8
        int32 ForcedLOD{}; // 0x5CC
        int32 LODBias{}; // 0x5D0
        FGuid StateId{}; // 0x5D4
        FGuid BakedTextureMaterialGuid{}; // 0x5E4
        uint8 padding_3[0x4]{}; // 0x5F4
        UTexture2D* GIBakedBaseColorTexture{}; // 0x5F8
        uint8 MobileBlendableLayerMask{}; // 0x600
        uint8 padding_4[0x7]{}; // 0x601
        UMaterialInterface* MobileMaterialInterface{}; // 0x608
        TArray<UMaterialInterface*> MobileMaterialInterfaces{}; // 0x610
        TArray<UTexture2D*> MobileWeightmapTextures{}; // 0x620
        uint8 padding_5[0x70]{}; // 0x630

        // Functions.
        UMaterialInstanceDynamic* GetMaterialInstanceDynamic(int32 InIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Landscape.LandscapeComponent:GetMaterialInstanceDynamic", 16)
            UE_COPY_PROPERTY_CUSTOM(InIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialInstanceDynamic*, 0x8)
        }
        float EditorGetPaintLayerWeightByNameAtLocation(FVector& InLocation, FName InPaintLayerName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Landscape.LandscapeComponent:EditorGetPaintLayerWeightByNameAtLocation", 24)
            UE_COPY_PROPERTY_CUSTOM(InPaintLayerName, FName, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocation, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x14)
        }
        float EditorGetPaintLayerWeightAtLocation(FVector& InLocation, ULandscapeLayerInfoObject* PaintLayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Landscape.LandscapeComponent:EditorGetPaintLayerWeightAtLocation", 28)
            UE_COPY_PROPERTY_CUSTOM(PaintLayer, ULandscapeLayerInfoObject*, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocation, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
    };


}
