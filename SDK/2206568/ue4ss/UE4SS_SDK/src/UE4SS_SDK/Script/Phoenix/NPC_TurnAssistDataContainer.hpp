#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_TurnAssist.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_TurnAssistData.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNPC_TurnAssistDataContainer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FNPC_TurnAssistDataContainer& operator=(const FNPC_TurnAssistDataContainer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ENPC_TurnAssist Mode{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FNPC_TurnAssistData Data{}; // 0x4

        // Functions.
    };


}
