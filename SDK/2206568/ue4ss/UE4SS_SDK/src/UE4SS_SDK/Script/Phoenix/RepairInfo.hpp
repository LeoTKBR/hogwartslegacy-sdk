#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENoiseSize.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AFieldSystemActor;
    class UAkAudioEvent;
    class UGeometryCollection;
    class UMultiFX2_Base;
    class UObject;
    class UPhysicalMaterial;
    class UReparoData;
    class UStaticMesh;

    // Super Size: 0x28
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API URepairInfo : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UGeometryCollection* DestructibleGeometryCollection{}; // 0x28
        UStaticMesh* BaseMesh{}; // 0x30
        uint8 padding_1[0x8]{}; // 0x38
        UPhysicalMaterial* ChunkPhysicalMaterial{}; // 0x40
        TArray<UMultiFX2_Base*> DeathFX2{}; // 0x48
        TArray<UMultiFX2_Base*> DamagableInPiecesFX2{}; // 0x58
        ENoiseSize DeathNoiseSize{}; // 0x68
        uint8 padding_2[0x7]{}; // 0x69
        UObject* ChunkTrailVfx{}; // 0x70
        TArray<UMultiFX2_Base*> ChunkTrailFX2{}; // 0x78
        UObject* ChunkFadeVfx{}; // 0x88
        UObject* ChunkImpactVfx{}; // 0x90
        UAkAudioEvent* RepairSfx{}; // 0x98
        UReparoData* ReparoDataPtr{}; // 0xA0
        TArray<UReparoData*> ReparoDataArray{}; // 0xA8
        TSubclassOf<AFieldSystemActor> DestroyObjectFieldSystemClass{}; // 0xB8
        int32 MaxClusterLevel{}; // 0xC0
        bool bSimpleDestroy{}; // 0xC4
        uint8 padding_3[0x18B]{}; // 0xC5

        // Functions.
    };


}
