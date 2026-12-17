#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UUDSManager;

    // Super Size: 0x28
    // Size: 0x470 (unaligned: 0x470, alignment: 0x8)
    class RC_UE4SS_SDK_API UUDSActivityManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0xB0]{}; // 0x28
        UUDSManager* UDSManager{}; // 0xD8
        uint8 padding_2[0x390]{}; // 0xE0

        // Functions.
    };


}
