#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x48, alignment: 0x10)
    #pragma pack(push, 0x1)
    struct RC_UE4SS_SDK_API alignas(0x10) FNiagaraSystemSpawnInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FNiagaraSystemSpawnInfo& operator=(const FNiagaraSystemSpawnInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x10]{}; // 0x0
        FTransform Transform{}; // 0x10
        bool bAutoActivate{}; // 0x40
        bool bAutoDestroy{}; // 0x41
        bool bPreCullCheck{}; // 0x42
        bool bPooled{}; // 0x43
        uint8 padding_2[0x4]{}; // 0x44

        // Functions.
    };
    #pragma pack(pop)


}
