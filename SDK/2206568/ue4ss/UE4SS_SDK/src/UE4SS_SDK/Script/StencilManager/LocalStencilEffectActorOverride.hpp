#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectActorOverrideParameters.hpp>

namespace WSDK
{
    class UStencilManagerMatchActor;

    // Super Size: 0x1C8
    // Size: 0x1D0 (unaligned: 0x1D0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLocalStencilEffectActorOverride : public WSDK::FLocalStencilEffectActorOverrideParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1D0;
        }

        FLocalStencilEffectActorOverride& operator=(const FLocalStencilEffectActorOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UStencilManagerMatchActor* Expression{}; // 0x1C8

        // Functions.
    };


}
