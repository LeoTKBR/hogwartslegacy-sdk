#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectActorOverride.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerEffectName.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLocalStencilEffectActorOverrideList
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FLocalStencilEffectActorOverrideList& operator=(const FLocalStencilEffectActorOverrideList& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FStencilManagerEffectName Effect{}; // 0x0
        TArray<FLocalStencilEffectActorOverride> ActorOverrides{}; // 0x8

        // Functions.
    };


}
