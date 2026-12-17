#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/PhoenixSignificanceManager/BudgeterPayload.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneRigBudgeterPayload : public WSDK::FBudgeterPayload
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FSceneRigBudgeterPayload& operator=(const FSceneRigBudgeterPayload& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x20]{}; // 0x8

        // Functions.
    };


}
