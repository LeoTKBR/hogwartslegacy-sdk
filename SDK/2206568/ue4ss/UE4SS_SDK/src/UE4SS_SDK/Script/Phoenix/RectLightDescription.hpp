#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRectLightDescription
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FRectLightDescription& operator=(const FRectLightDescription& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float SourceWidth{}; // 0x0
        float SourceHeight{}; // 0x4
        float BarnDoorAngle{}; // 0x8
        float BarnDoorLength{}; // 0xC
        UTexture* SourceTexture{}; // 0x10

        // Functions.
    };


}
