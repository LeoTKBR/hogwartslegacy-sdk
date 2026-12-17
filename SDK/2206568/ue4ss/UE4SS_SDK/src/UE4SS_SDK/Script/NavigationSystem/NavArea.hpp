#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/Engine/NavAgentSelector.hpp>
#include <UE4SS_SDK/Script/Engine/NavAreaBase.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UNavArea : public WSDK::UNavAreaBase
    {
    public:
        // Properties.
        float DefaultCost{}; // 0x30
        float FixedAreaEnteringCost{}; // 0x34
        FColor DrawColor{}; // 0x38
        FNavAgentSelector SupportedAgents{}; // 0x3C
        uint8 bSupportsAgent0 : 1{}; // 0x40 (0x1)
        uint8 bSupportsAgent1 : 1{}; // 0x40 (0x2)
        uint8 bSupportsAgent2 : 1{}; // 0x40 (0x4)
        uint8 bSupportsAgent3 : 1{}; // 0x40 (0x8)
        uint8 bSupportsAgent4 : 1{}; // 0x40 (0x10)
        uint8 bSupportsAgent5 : 1{}; // 0x40 (0x20)
        uint8 bSupportsAgent6 : 1{}; // 0x40 (0x40)
        uint8 bSupportsAgent7 : 1{}; // 0x40 (0x80)
        uint8 bSupportsAgent8 : 1{}; // 0x41 (0x1)
        uint8 bSupportsAgent9 : 1{}; // 0x41 (0x2)
        uint8 bSupportsAgent10 : 1{}; // 0x41 (0x4)
        uint8 bSupportsAgent11 : 1{}; // 0x41 (0x8)
        uint8 bSupportsAgent12 : 1{}; // 0x41 (0x10)
        uint8 bSupportsAgent13 : 1{}; // 0x41 (0x20)
        uint8 bSupportsAgent14 : 1{}; // 0x41 (0x40)
        uint8 bSupportsAgent15 : 1{}; // 0x41 (0x80)
        uint8 padding_1[0x6]{}; // 0x42

        // Functions.
    };


}
