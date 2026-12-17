#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AISenseConfig.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAISense_GameEvent;
    class UPlayer_FootfallDataAsset;

    // Super Size: 0x48
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISenseConfig_GameEvent : public WSDK::UAISenseConfig
    {
    public:
        // Properties.
        TSubclassOf<UAISense_GameEvent> Implementation{}; // 0x48
        UPlayer_FootfallDataAsset* FootfallDataAsset{}; // 0x50

        // Functions.
    };


}
