#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESeasonOverride.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API ASeasonChangerDelegate : public WSDK::AActor
    {
    public:
        // Properties.
        bool DisableSeasonChanges{}; // 0x248
        ESeasonOverride SeasonOverride{}; // 0x249
        uint8 padding_1[0x6]{}; // 0x24A

        // Functions.
    };


}
