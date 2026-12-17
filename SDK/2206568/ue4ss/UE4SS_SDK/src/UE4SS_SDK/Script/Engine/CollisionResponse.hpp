#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/CollisionResponseContainer.hpp>
#include <UE4SS_SDK/Script/Engine/ResponseChannel.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCollisionResponse
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FCollisionResponse& operator=(const FCollisionResponse& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FCollisionResponseContainer ResponseToChannels{}; // 0x0
        TArray<FResponseChannel> ResponseArray{}; // 0x20

        // Functions.
    };


}
