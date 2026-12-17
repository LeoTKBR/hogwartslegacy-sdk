#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/NiagaraShader/FNiagaraCompileEventSeverity.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraCompileEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FNiagaraCompileEvent& operator=(const FNiagaraCompileEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FNiagaraCompileEventSeverity Severity{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FString Message{}; // 0x8
        FString ShortDescription{}; // 0x18
        bool bDismissable{}; // 0x28
        uint8 padding_2[0x3]{}; // 0x29
        FGuid NodeGuid{}; // 0x2C
        FGuid PinGuid{}; // 0x3C
        uint8 padding_3[0x4]{}; // 0x4C
        TArray<FGuid> StackGuids{}; // 0x50

        // Functions.
    };


}
