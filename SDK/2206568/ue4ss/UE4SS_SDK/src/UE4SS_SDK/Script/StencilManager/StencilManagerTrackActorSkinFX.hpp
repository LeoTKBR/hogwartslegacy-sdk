#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerSkinFX.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerTrackActor.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class USkinFXComponent;

    // Super Size: 0x10
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStencilManagerTrackActorSkinFX : public WSDK::FStencilManagerTrackActor
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FStencilManagerTrackActorSkinFX& operator=(const FStencilManagerTrackActorSkinFX& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FStencilManagerSkinFX SkinFX{}; // 0x10
        TWeakObjectPtr<USkinFXComponent> SkinFXComponent{}; // 0x38

        // Functions.
    };


}
