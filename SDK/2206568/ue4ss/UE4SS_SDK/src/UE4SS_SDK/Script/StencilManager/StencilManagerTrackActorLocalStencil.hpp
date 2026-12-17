#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffect.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerTrackActorStencilBase.hpp>

namespace WSDK
{
    class ULocalStencilComponentBase;

    // Super Size: 0x60
    // Size: 0x238 (unaligned: 0x238, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStencilManagerTrackActorLocalStencil : public WSDK::FStencilManagerTrackActorStencilBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x238;
        }

        FStencilManagerTrackActorLocalStencil& operator=(const FStencilManagerTrackActorLocalStencil& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FLocalStencilEffect DepthFX{}; // 0x60
        ULocalStencilComponentBase* LocalStencilComponent{}; // 0x230

        // Functions.
    };


}
