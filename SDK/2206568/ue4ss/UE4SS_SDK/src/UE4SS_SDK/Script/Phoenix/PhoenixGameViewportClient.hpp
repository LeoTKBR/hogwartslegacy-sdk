#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/GameViewportClient.hpp>

namespace WSDK
{
    // Super Size: 0x360
    // Size: 0x390 (unaligned: 0x390, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhoenixGameViewportClient : public WSDK::UGameViewportClient
    {
    public:
        // Properties.
        uint8 padding_1[0x30]{}; // 0x360

        // Functions.
    };


}
