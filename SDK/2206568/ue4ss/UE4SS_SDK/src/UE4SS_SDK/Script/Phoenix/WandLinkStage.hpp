#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UWandLinkUIMiniGame;

    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWandLinkStage
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FWandLinkStage& operator=(const FWandLinkStage& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UWandLinkUIMiniGame* WandLinkUIMiniGame{}; // 0x0

        // Functions.
    };


}
