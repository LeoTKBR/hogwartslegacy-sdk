#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class ULocalPlayer;
    class UTexture2D;

    // Super Size: 0x28
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API UConsole : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x28
        ULocalPlayer* ConsoleTargetPlayer{}; // 0x38
        UTexture2D* DefaultTexture_Black{}; // 0x40
        UTexture2D* DefaultTexture_White{}; // 0x48
        uint8 padding_2[0x18]{}; // 0x50
        TArray<FString> HistoryBuffer{}; // 0x68
        uint8 padding_3[0xB8]{}; // 0x78

        // Functions.
    };


}
