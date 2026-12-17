#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimatedLights/AnimatedLightExtraParameterRuntime.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UNiagaraComponent;

    // Super Size: 0x54
    // Size: 0x60 (unaligned: 0x60, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAnimatedLightExtraNiagaraParameter : public WSDK::FAnimatedLightExtraParameterRuntime
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FAnimatedLightExtraNiagaraParameter& operator=(const FAnimatedLightExtraNiagaraParameter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<UNiagaraComponent> NiagaraComponent{}; // 0x54
        bool bInvalid{}; // 0x5C
        uint8 padding_1[0x3]{}; // 0x5D

        // Functions.
    };


}
