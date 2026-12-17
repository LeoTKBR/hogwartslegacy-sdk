#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/PhoenixSignificanceManager/BudgeterPayload.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAmbientPaintingBudgeterPayload : public WSDK::FBudgeterPayload
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FAmbientPaintingBudgeterPayload& operator=(const FAmbientPaintingBudgeterPayload& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x8

        // Functions.
    };


}
