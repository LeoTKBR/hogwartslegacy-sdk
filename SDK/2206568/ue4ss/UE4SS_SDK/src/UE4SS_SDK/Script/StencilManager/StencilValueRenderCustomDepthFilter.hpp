#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/EStencilValueRenderCustomDepthRule.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStencilValueRenderCustomDepthFilter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FStencilValueRenderCustomDepthFilter& operator=(const FStencilValueRenderCustomDepthFilter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FName> Tags{}; // 0x0
        EStencilValueRenderCustomDepthRule Rule{}; // 0x10
        bool bExcludeFX{}; // 0x11
        uint8 padding_1[0x6]{}; // 0x12

        // Functions.
    };


}
