#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/ModSupport/DungeonName.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API ADungeonEntrancePlacement : public WSDK::AActor
    {
    public:
        // Properties.
        FDungeonName DungeonName{}; // 0x248
        int32 EntranceIndex{}; // 0x258
        uint8 padding_1[0x4]{}; // 0x25C

        // Functions.
    };


}
