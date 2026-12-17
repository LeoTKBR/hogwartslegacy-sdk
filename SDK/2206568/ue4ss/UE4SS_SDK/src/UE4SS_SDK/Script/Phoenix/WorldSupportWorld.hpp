#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class ULocalPlayer;
    class UWorld;
    class UWorldSupportLevel;

    // Super Size: 0x28
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldSupportWorld : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UWorld* World{}; // 0x28
        uint8 padding_1[0xB0]{}; // 0x30
        TArray<UWorldSupportLevel*> Levels{}; // 0xE0
        uint8 padding_2[0x8]{}; // 0xF0
        ULocalPlayer* LocalPlayer{}; // 0xF8
        uint8 padding_3[0x8]{}; // 0x100

        // Functions.
    };


}
