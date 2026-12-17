#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNiagaraAssetVersion
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FNiagaraAssetVersion& operator=(const FNiagaraAssetVersion& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 MajorVersion{}; // 0x0
        int32 MinorVersion{}; // 0x4
        FGuid VersionGuid{}; // 0x8
        bool bIsVisibleInVersionSelector{}; // 0x18
        uint8 padding_1[0x3]{}; // 0x19

        // Functions.
    };


}
