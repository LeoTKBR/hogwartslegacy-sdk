#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UDemoNetDriver;
    class UNetDriver;

    // Super Size: 0x28
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UPendingNetGame : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        UNetDriver* NetDriver{}; // 0x30
        UDemoNetDriver* DemoNetDriver{}; // 0x38
        uint8 padding_2[0x80]{}; // 0x40

        // Functions.
    };


}
