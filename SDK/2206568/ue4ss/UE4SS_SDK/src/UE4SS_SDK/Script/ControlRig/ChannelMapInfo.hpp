#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FChannelMapInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FChannelMapInfo& operator=(const FChannelMapInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 ControlIndex{}; // 0x0
        int32 TotalChannelIndex{}; // 0x4
        int32 ChannelIndex{}; // 0x8
        int32 ParentControlIndex{}; // 0xC
        FName ChannelTypeName{}; // 0x10

        // Functions.
    };


}
