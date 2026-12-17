#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraModuleDependencyScriptConstraint.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraModuleDependencyType.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraModuleDependency
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FNiagaraModuleDependency& operator=(const FNiagaraModuleDependency& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ID{}; // 0x0
        ENiagaraModuleDependencyType Type{}; // 0x8
        ENiagaraModuleDependencyScriptConstraint ScriptConstraint{}; // 0x9
        uint8 padding_1[0x6]{}; // 0xA
        FText Description{}; // 0x10

        // Functions.
    };


}
