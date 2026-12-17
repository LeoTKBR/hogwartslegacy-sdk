#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerCutsomDepthFX.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerTrackActorStencilBase.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStencilManagerTrackActorStencil : public WSDK::FStencilManagerTrackActorStencilBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x108;
        }

        FStencilManagerTrackActorStencil& operator=(const FStencilManagerTrackActorStencil& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FStencilManagerCutsomDepthFX DepthFX{}; // 0x60

        // Functions.
    };


}
