#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UActorProvider;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FConversationExplicitCameraShot_CameraListItem
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FConversationExplicitCameraShot_CameraListItem& operator=(const FConversationExplicitCameraShot_CameraListItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UActorProvider* Camera{}; // 0x0
        float weight{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC

        // Functions.
    };


}
