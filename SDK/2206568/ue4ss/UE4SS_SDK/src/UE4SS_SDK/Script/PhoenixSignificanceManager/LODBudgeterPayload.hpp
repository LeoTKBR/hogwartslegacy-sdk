#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/PhoenixSignificanceManager/BudgeterPayload.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLODBudgeterPayload : public WSDK::FBudgeterPayload
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x108;
        }

        FLODBudgeterPayload& operator=(const FLODBudgeterPayload& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x100]{}; // 0x8

        // Functions.
    };


}
