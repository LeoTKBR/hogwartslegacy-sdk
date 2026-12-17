#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkWwiseObjectDetails.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAkWwiseItemToControl
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FAkWwiseItemToControl& operator=(const FAkWwiseItemToControl& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FAkWwiseObjectDetails ItemPicked{}; // 0x0
        FString ItemPath{}; // 0x30

        // Functions.
    };


}
