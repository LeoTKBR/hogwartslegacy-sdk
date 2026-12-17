#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterface.hpp>

namespace WSDK
{
    class AActor;
    class UPhysicsAsset;

    // Super Size: 0x38
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfacePhysicsAsset : public WSDK::UNiagaraDataInterface
    {
    public:
        // Properties.
        UPhysicsAsset* DefaultSource{}; // 0x38
        AActor* SourceActor{}; // 0x40
        uint8 padding_1[0x20]{}; // 0x48

        // Functions.
    };


}
