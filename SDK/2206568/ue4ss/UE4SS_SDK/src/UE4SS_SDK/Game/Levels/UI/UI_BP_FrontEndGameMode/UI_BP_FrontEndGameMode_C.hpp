#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/GameModeBase.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x2E8
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x8)
    class RC_UE4SS_SDK_API AUI_BP_FrontEndGameMode_C : public WSDK::AGameModeBase
    {
    public:
        // Properties.
        USceneComponent* DefaultSceneRoot{}; // 0x2E8

        // Functions.
    };


}
