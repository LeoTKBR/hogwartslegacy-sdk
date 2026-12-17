#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraVariantMode.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UNiagaraDataInterface;
    class UObject;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraVariant
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FNiagaraVariant& operator=(const FNiagaraVariant& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UObject* Object{}; // 0x0
        UNiagaraDataInterface* DataInterface{}; // 0x8
        TArray<uint8> Bytes{}; // 0x10
        ENiagaraVariantMode CurrentMode{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24

        // Functions.
    };


}
