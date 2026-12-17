#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionResponse.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCustomChannelSetup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FCustomChannelSetup& operator=(const FCustomChannelSetup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<ECollisionChannel> Channel{}; // 0x0
        TEnumAsByte<ECollisionResponse> DefaultResponse{}; // 0x1
        bool bTraceType{}; // 0x2
        bool bStaticObject{}; // 0x3
        FName Name{}; // 0x4

        // Functions.
    };


}
