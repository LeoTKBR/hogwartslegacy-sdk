#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/GameInstanceSubsystem.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UReplaySubsystem : public WSDK::UGameInstanceSubsystem
    {
    public:
        // Properties.
        bool bLoadDefaultMapOnStop{}; // 0x30
        uint8 padding_1[0xF]{}; // 0x31

        // Functions.
    };


}
