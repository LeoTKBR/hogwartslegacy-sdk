#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXCascadeSystem.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXPreview.hpp>

namespace WSDK
{
    class UParticleSystemComponent;

    // Super Size: 0x8
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWorldFXCascadePreview : public WSDK::FWorldFXPreview
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FWorldFXCascadePreview& operator=(const FWorldFXCascadePreview& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UParticleSystemComponent* CascadeFXPreview{}; // 0x8
        FWorldFXCascadeSystem CurrentFX{}; // 0x10

        // Functions.
    };


}
