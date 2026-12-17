#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilRules.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStencilManagerCutsomDepthFX
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA8;
        }

        FStencilManagerCutsomDepthFX& operator=(const FStencilManagerCutsomDepthFX& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint32 StencilValue{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        FStencilRules StencilRules{}; // 0x8
        bool bRenderCustomDepth{}; // 0xA0
        uint8 padding_2[0x7]{}; // 0xA1

        // Functions.
    };


}
