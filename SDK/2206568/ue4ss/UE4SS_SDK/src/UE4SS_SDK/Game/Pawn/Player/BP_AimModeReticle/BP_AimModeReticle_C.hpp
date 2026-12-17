#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Actor_LockOnReticle.hpp>

namespace WSDK
{
    class UWidgetComponent;

    // Super Size: 0x330
    // Size: 0x338 (unaligned: 0x338, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_AimModeReticle_C : public WSDK::AActor_LockOnReticle
    {
    public:
        // Properties.
        UWidgetComponent* Widget{}; // 0x330

        // Functions.
    };


}
