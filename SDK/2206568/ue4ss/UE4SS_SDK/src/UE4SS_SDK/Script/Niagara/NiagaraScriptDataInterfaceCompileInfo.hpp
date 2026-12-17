#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraTypeDefinition.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraScriptDataInterfaceCompileInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FNiagaraScriptDataInterfaceCompileInfo& operator=(const FNiagaraScriptDataInterfaceCompileInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        int32 UserPtrIdx{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        FNiagaraTypeDefinition Type{}; // 0x10
        FName RegisteredParameterMapRead{}; // 0x20
        FName RegisteredParameterMapWrite{}; // 0x28
        bool bIsPlaceholder{}; // 0x30
        uint8 padding_2[0x7]{}; // 0x31

        // Functions.
    };


}
