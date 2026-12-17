#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ActiveGlobalLightingBlendOps.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightingBlendableInputType.hpp>

namespace WSDK
{
    class UGlobalLightingBlendableBase;
    class UObject;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGlobalLightingBlendableAction
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FGlobalLightingBlendableAction& operator=(const FGlobalLightingBlendableAction& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UObject* Owner{}; // 0x0
        UGlobalLightingBlendableBase* Blendable{}; // 0x8
        float Priority{}; // 0x10
        float weight{}; // 0x14
        FActiveGlobalLightingBlendOps CachedActiveBlendOps{}; // 0x18
        EGlobalLightingBlendableInputType InputType{}; // 0x1C
        uint8 padding_1[0x3]{}; // 0x1D

        // Functions.
    };


}
