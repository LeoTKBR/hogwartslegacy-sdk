#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x10)
    struct RC_UE4SS_SDK_API FAREnvironmentProbeUpdatePayload
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FAREnvironmentProbeUpdatePayload& operator=(const FAREnvironmentProbeUpdatePayload& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTransform WorldTransform{}; // 0x0

        // Functions.
    };


}
