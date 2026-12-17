#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/CameraShakeDuration.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCameraShakeInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FCameraShakeInfo& operator=(const FCameraShakeInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FCameraShakeDuration Duration{}; // 0x0
        float BlendIn{}; // 0x8
        float BlendOut{}; // 0xC

        // Functions.
    };


}
