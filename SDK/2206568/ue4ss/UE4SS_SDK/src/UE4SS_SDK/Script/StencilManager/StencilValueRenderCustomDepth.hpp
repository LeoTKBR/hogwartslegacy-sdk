#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FStencilValueRenderCustomDepth
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FStencilValueRenderCustomDepth& operator=(const FStencilValueRenderCustomDepth& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 StencilValue{}; // 0x0
        bool bRenderCustomDepth{}; // 0x4
        bool bOverridestencilValue{}; // 0x5
        bool bOverrideRenderCustomDepth{}; // 0x6
        uint8 padding_1[0x1]{}; // 0x7

        // Functions.
    };


}
