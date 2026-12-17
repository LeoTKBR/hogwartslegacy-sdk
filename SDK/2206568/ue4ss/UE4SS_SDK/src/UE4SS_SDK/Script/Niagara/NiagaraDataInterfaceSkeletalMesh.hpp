#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/ENDISkeletalMesh_SkinningMode.hpp>
#include <UE4SS_SDK/Script/Niagara/ENDISkeletalMesh_SourceMode.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterface.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraUserParameterBinding.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class USkeletalMeshComponent;

    // Super Size: 0x38
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceSkeletalMesh : public WSDK::UNiagaraDataInterface
    {
    public:
        // Properties.
        ENDISkeletalMesh_SourceMode SourceMode{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39
        AActor* Source{}; // 0x40
        FNiagaraUserParameterBinding MeshUserParameter{}; // 0x48
        USkeletalMeshComponent* SourceComponent{}; // 0x68
        ENDISkeletalMesh_SkinningMode SkinningMode{}; // 0x70
        uint8 padding_2[0x7]{}; // 0x71
        TArray<FName> SamplingRegions{}; // 0x78
        int32 WholeMeshLOD{}; // 0x88
        uint8 padding_3[0x4]{}; // 0x8C
        TArray<FName> FilteredBones{}; // 0x90
        TArray<FName> FilteredSockets{}; // 0xA0
        FName ExcludeBoneName{}; // 0xB0
        uint8 bExcludeBone : 1{}; // 0xB8 (0x1)
        uint8 padding_4 : 1{}; // 0xB8 (0x2)
        uint8 padding_5 : 1{}; // 0xB8 (0x4)
        uint8 padding_6 : 1{}; // 0xB8 (0x8)
        uint8 padding_7 : 1{}; // 0xB8 (0x10)
        uint8 padding_8 : 1{}; // 0xB8 (0x20)
        uint8 padding_9 : 1{}; // 0xB8 (0x40)
        uint8 padding_10 : 1{}; // 0xB8 (0x80)
        uint8 padding_11[0x3]{}; // 0xB9
        int32 UvSetIndex{}; // 0xBC
        bool bRequireCurrentFrameData{}; // 0xC0
        uint8 padding_12[0x7]{}; // 0xC1

        // Functions.
    };


}
