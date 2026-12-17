#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixGameMode.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x380
    // Size: 0x388 (unaligned: 0x388, alignment: 0x8)
    class RC_UE4SS_SDK_API APhoenix_Game_Mode_C : public WSDK::APhoenixGameMode
    {
    public:
        // Properties.
        USceneComponent* DefaultSceneRoot{}; // 0x380

        // Functions.
    };


}
