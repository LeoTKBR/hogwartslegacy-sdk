#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SimpleBoneInfo.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSimpleBoneInfoCache
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FSimpleBoneInfoCache& operator=(const FSimpleBoneInfoCache& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x10]{}; // 0x0
        TMap<FName, FSimpleBoneInfo> BoneCache{}; // 0x10

        // Functions.
    };


}
