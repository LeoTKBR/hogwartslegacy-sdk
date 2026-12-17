#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class UNiagaraComponent;
    class USkeletalMeshComponent;

    // Super Size: 0x28
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UAddOnMesh : public RC::Unreal::UObject
    {
    public:
        // Properties.
        USkeletalMeshComponent* SkeletalMeshComponent{}; // 0x28
        TMap<FName, UMaterialInstanceDynamic*> SlotNameToMaterialInstanceDynamicMap{}; // 0x30
        TArray<UNiagaraComponent*> NiagaraComponents{}; // 0x80
        uint8 padding_1[0x8]{}; // 0x90

        // Functions.
    };


}
