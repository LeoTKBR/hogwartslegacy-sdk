#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Engine.hpp>

namespace WSDK
{
    class UGameInstance;

    // Super Size: 0xE38
    // Size: 0xE88 (unaligned: 0xE88, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameEngine : public WSDK::UEngine
    {
    public:
        // Properties.
        float MaxDeltaTime{}; // 0xE38
        float ServerFlushLogInterval{}; // 0xE3C
        UGameInstance* GameInstance{}; // 0xE40
        uint8 padding_1[0x40]{}; // 0xE48

        // Functions.
    };


}
