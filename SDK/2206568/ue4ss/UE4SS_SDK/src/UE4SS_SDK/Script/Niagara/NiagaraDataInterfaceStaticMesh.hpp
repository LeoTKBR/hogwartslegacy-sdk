#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/ENDIStaticMesh_SourceMode.hpp>
#include <UE4SS_SDK/Script/Niagara/NDIStaticMeshSectionFilter.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterface.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UStaticMesh;
    class UStaticMeshComponent;

    // Super Size: 0x38
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceStaticMesh : public WSDK::UNiagaraDataInterface
    {
    public:
        // Properties.
        ENDIStaticMesh_SourceMode SourceMode{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39
        UStaticMesh* DefaultMesh{}; // 0x40
        AActor* Source{}; // 0x48
        UStaticMeshComponent* SourceComponent{}; // 0x50
        FNDIStaticMeshSectionFilter SectionFilter{}; // 0x58
        bool bUsePhysicsBodyVelocity{}; // 0x68
        uint8 padding_2[0x7]{}; // 0x69
        TArray<FName> FilteredSockets{}; // 0x70
        uint8 padding_3[0x8]{}; // 0x80

        // Functions.
    };


}
