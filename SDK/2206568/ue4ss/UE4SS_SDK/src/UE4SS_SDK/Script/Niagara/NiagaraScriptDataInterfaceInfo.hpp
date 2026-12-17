#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraTypeDefinition.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UNiagaraDataInterface;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraScriptDataInterfaceInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FNiagaraScriptDataInterfaceInfo& operator=(const FNiagaraScriptDataInterfaceInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UNiagaraDataInterface* DataInterface{}; // 0x0
        FName Name{}; // 0x8
        int32 UserPtrIdx{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14
        FNiagaraTypeDefinition Type{}; // 0x18
        FName RegisteredParameterMapRead{}; // 0x28
        FName RegisteredParameterMapWrite{}; // 0x30

        // Functions.
    };


}
