#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapScreenBase.hpp>

namespace WSDK
{
    class UMapDungeon;

    // Super Size: 0x4D8
    // Size: 0x4E0 (unaligned: 0x4E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UDungeonMapScreen : public WSDK::UMapScreenBase
    {
    public:
        // Properties.
        UMapDungeon* DungeonMap{}; // 0x4D8

        // Functions.
    };


}
