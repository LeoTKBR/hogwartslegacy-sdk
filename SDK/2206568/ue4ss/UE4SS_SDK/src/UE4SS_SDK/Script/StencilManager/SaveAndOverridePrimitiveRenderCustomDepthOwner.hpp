#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/SavePrimitiveRenderCustomDepthOwner.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSaveAndOverridePrimitiveRenderCustomDepthOwner : public WSDK::FSavePrimitiveRenderCustomDepthOwner
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FSaveAndOverridePrimitiveRenderCustomDepthOwner& operator=(const FSaveAndOverridePrimitiveRenderCustomDepthOwner& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint32 StencilValueOverride{}; // 0x10
        uint8 bRenderCustomDepthOverride : 1{}; // 0x14 (0x1)
        uint8 bOverridestencilValue : 1{}; // 0x14 (0x2)
        uint8 bOverrideRenderCustomDepth : 1{}; // 0x14 (0x4)
        uint8 padding_1[0x3]{}; // 0x15

        // Functions.
    };


}
