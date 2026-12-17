#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersVariableList.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x18
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraHelpersEmitterVariableList : public WSDK::FNiagaraHelpersVariableList
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FNiagaraHelpersEmitterVariableList& operator=(const FNiagaraHelpersEmitterVariableList& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName EmitterName{}; // 0x18
        bool bDefaultEnabled{}; // 0x20
        uint8 padding_1[0x7]{}; // 0x21

        // Functions.
    };


}
