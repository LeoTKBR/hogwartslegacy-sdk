#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ChaosSolverEngine/EClusterConnectionTypeEnum.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/GeometryCollectionEmbeddedExemplar.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/GeometryCollectionSizeSpecificData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x28
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UGeometryCollection : public RC::Unreal::UObject
    {
    public:
        // Properties.
        bool EnableClustering{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        int32 ClusterGroupIndex{}; // 0x2C
        int32 MaxClusterLevel{}; // 0x30
        uint8 padding_2[0x4]{}; // 0x34
        TArray<float> DamageThreshold{}; // 0x38
        EClusterConnectionTypeEnum ClusterConnectionType{}; // 0x48
        uint8 padding_3[0x7]{}; // 0x49
        TArray<UMaterialInterface*> Materials{}; // 0x50
        TArray<FGeometryCollectionEmbeddedExemplar> EmbeddedGeometryExemplar{}; // 0x60
        bool bUseFullPrecisionUVs{}; // 0x70
        bool bMassAsDensity{}; // 0x71
        uint8 padding_4[0x2]{}; // 0x72
        float Mass{}; // 0x74
        float MinimumMassClamp{}; // 0x78
        bool bUpdateMaterialFadeAmount{}; // 0x7C
        bool bRemoveOnMaxSleep{}; // 0x7D
        bool bShrinkOnMaxSleep{}; // 0x7E
        uint8 padding_5[0x1]{}; // 0x7F
        FVector2D MaximumSleepTime{}; // 0x80
        FVector2D RemovalDuration{}; // 0x88
        TArray<FGeometryCollectionSizeSpecificData> SizeSpecificData{}; // 0x90
        bool EnableRemovePiecesOnFracture{}; // 0xA0
        uint8 padding_6[0x7]{}; // 0xA1
        TArray<UMaterialInterface*> RemoveOnFractureMaterials{}; // 0xA8
        FGuid PersistentGuid{}; // 0xB8
        FGuid StateGuid{}; // 0xC8
        int32 BoneSelectedMaterialIndex{}; // 0xD8
        uint8 padding_7[0x14]{}; // 0xDC

        // Functions.
    };


}
