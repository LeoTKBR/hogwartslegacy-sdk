#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_SelectionStates.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNPC_SelectionState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FNPC_SelectionState& operator=(const FNPC_SelectionState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ENPC_SelectionStates StateType{}; // 0x0
        bool StateEnabled{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        float StateValue{}; // 0x4

        // Functions.
    };


}
