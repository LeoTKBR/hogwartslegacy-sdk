#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/EStrandsTexturesMeshType.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/EStrandsTexturesTraceType.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class USkeletalMesh;
    class UStaticMesh;

    // Super Size: 0x28
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UGroomCreateStrandsTexturesOptions : public RC::Unreal::UObject
    {
    public:
        // Properties.
        int32 Resolution{}; // 0x28
        EStrandsTexturesTraceType TraceType{}; // 0x2C
        uint8 padding_1[0x3]{}; // 0x2D
        float TraceDistance{}; // 0x30
        EStrandsTexturesMeshType MeshType{}; // 0x34
        uint8 padding_2[0x3]{}; // 0x35
        UStaticMesh* StaticMesh{}; // 0x38
        USkeletalMesh* SkeletalMesh{}; // 0x40
        int32 LODIndex{}; // 0x48
        int32 SectionIndex{}; // 0x4C
        int32 UVChannelIndex{}; // 0x50
        uint8 padding_3[0x4]{}; // 0x54
        TArray<int32> GroupIndex{}; // 0x58

        // Functions.
    };


}
