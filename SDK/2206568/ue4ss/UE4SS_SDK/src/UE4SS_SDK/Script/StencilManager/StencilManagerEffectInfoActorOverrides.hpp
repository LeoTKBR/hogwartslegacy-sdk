#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerEffectInfoOverride.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UStencilManagerMatchActor;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStencilManagerEffectInfoActorOverrides
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FStencilManagerEffectInfoActorOverrides& operator=(const FStencilManagerEffectInfoActorOverrides& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UStencilManagerMatchActor* Expression{}; // 0x0
        TArray<FStencilManagerEffectInfoOverride> EffectOverrides{}; // 0x8

        // Functions.
    };


}
