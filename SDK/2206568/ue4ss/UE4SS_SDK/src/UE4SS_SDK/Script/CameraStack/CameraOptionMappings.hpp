#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCameraOptionMappings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FCameraOptionMappings& operator=(const FCameraOptionMappings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSet<FName> Names{}; // 0x0
        uint8 padding_1[0x50]{}; // 0x50

        // Functions.
    };


}
