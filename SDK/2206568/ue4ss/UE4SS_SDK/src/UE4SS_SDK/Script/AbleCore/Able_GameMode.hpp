#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/GameMode.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0x330
    // Size: 0x350 (unaligned: 0x350, alignment: 0x8)
    class RC_UE4SS_SDK_API AAble_GameMode : public WSDK::AGameMode
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnPauseGameEvent{}; // 0x330
        FMulticastScriptDelegate OnClearPauseGameEvent{}; // 0x340

        // Functions.
    };


}
