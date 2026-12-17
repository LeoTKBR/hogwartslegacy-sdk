#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Niagara/EScriptExecutionMode.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraEmitterScriptProperties.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraEventScriptProperties : public WSDK::FNiagaraEmitterScriptProperties
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FNiagaraEventScriptProperties& operator=(const FNiagaraEventScriptProperties& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EScriptExecutionMode ExecutionMode{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        uint32 SpawnNumber{}; // 0x2C
        uint32 MaxEventsPerFrame{}; // 0x30
        FGuid SourceEmitterID{}; // 0x34
        FName SourceEventName{}; // 0x44
        bool bRandomSpawnNumber{}; // 0x4C
        uint8 padding_2[0x3]{}; // 0x4D
        uint32 MinSpawnNumber{}; // 0x50
        uint8 padding_3[0x4]{}; // 0x54

        // Functions.
    };


}
