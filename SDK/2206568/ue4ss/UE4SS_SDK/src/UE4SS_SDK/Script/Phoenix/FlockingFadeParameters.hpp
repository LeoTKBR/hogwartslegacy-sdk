#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x34 (unaligned: 0x34, alignment: 0x4)
    struct RC_UE4SS_SDK_API FFlockingFadeParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x34;
        }

        FFlockingFadeParameters& operator=(const FFlockingFadeParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float AutoStartFade{}; // 0x0
        bool bAutoStartFade{}; // 0x4
        uint8 padding_1[0x3]{}; // 0x5
        FName FadeEnable{}; // 0x8
        FName FadeDrawSphereCenter{}; // 0x10
        FName FadeDrawSphereRadius{}; // 0x18
        FName FadeDrawTransition{}; // 0x20
        float TransitionWidth{}; // 0x28
        float RadiusTimeConstant{}; // 0x2C
        bool bDynamicBounds{}; // 0x30
        bool bKillActorWhenDone{}; // 0x31
        uint8 padding_2[0x2]{}; // 0x32

        // Functions.
    };


}
