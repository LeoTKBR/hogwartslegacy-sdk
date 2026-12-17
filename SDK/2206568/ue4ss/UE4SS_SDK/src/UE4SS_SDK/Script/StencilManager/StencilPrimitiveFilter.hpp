#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/EStencilFilterPrimitiveMatchMode.hpp>
#include <UE4SS_SDK/Script/StencilManager/EStencilRule.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStencilPrimitiveFilter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FStencilPrimitiveFilter& operator=(const FStencilPrimitiveFilter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FName> Primitives{}; // 0x0
        EStencilRule Rule{}; // 0x10
        EStencilFilterPrimitiveMatchMode MatchMode{}; // 0x11
        uint8 padding_1[0x6]{}; // 0x12

        // Functions.
    };


}
