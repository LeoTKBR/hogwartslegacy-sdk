#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/ENiagaraHelpersPrimMatchMode.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/ENiagaraHelpersPrimRule.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraHelpersPrimFilter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FNiagaraHelpersPrimFilter& operator=(const FNiagaraHelpersPrimFilter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FName> Primitives{}; // 0x0
        ENiagaraHelpersPrimRule Rule{}; // 0x10
        ENiagaraHelpersPrimMatchMode MatchMode{}; // 0x11
        uint8 padding_1[0x6]{}; // 0x12

        // Functions.
    };


}
