#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCameraFXRoot
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FCameraFXRoot& operator=(const FCameraFXRoot& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        USceneComponent* CameraFXRoot{}; // 0x0
        int32 UnattachedFrames{}; // 0x8
        int32 MaxUnattachedFrames{}; // 0xC

        // Functions.
    };


}
