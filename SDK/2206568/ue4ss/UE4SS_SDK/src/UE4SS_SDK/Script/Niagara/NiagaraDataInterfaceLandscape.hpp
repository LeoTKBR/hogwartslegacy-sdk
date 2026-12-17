#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/ENDILandscape_SourceMode.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterface.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class UPhysicalMaterial;

    // Super Size: 0x38
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceLandscape : public WSDK::UNiagaraDataInterface
    {
    public:
        // Properties.
        AActor* SourceLandscape{}; // 0x38
        ENDILandscape_SourceMode SourceMode{}; // 0x40
        uint8 padding_1[0x7]{}; // 0x41
        TArray<UPhysicalMaterial*> PhysicalMaterials{}; // 0x48

        // Functions.
    };


}
