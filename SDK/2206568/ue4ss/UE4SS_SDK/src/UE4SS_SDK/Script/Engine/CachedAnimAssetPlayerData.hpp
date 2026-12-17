#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCachedAnimAssetPlayerData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FCachedAnimAssetPlayerData& operator=(const FCachedAnimAssetPlayerData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName StateMachineName{}; // 0x0
        FName StateName{}; // 0x8
        uint8 padding_1[0x8]{}; // 0x10

        // Functions.
    };


}
