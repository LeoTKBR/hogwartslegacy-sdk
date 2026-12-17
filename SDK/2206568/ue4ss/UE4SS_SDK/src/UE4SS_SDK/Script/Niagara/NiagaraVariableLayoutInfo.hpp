#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraTypeLayoutInfo.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraVariableLayoutInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FNiagaraVariableLayoutInfo& operator=(const FNiagaraVariableLayoutInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint32 FloatComponentStart{}; // 0x0
        uint32 Int32ComponentStart{}; // 0x4
        uint32 HalfComponentStart{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        FNiagaraTypeLayoutInfo LayoutInfo{}; // 0x10

        // Functions.
    };


}
