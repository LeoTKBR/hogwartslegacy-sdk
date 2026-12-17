#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilPrimitiveClassFilter.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilPrimitiveFilter.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilPrimitiveTagRules.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilPrimitiveTypeRules.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStencilRules
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FStencilRules& operator=(const FStencilRules& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FStencilPrimitiveTagRules TagFilter{}; // 0x0
        FStencilPrimitiveTypeRules TypeFilter{}; // 0x50
        uint8 padding_1[0x7]{}; // 0x59
        FStencilPrimitiveFilter PrimitiveFilter{}; // 0x60
        FStencilPrimitiveClassFilter PrimitiveClassFilter{}; // 0x78

        // Functions.
    };


}
