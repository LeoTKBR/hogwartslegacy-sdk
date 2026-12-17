#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UUDSManager;

    // Super Size: 0x28
    // Size: 0x300 (unaligned: 0x300, alignment: 0x8)
    class RC_UE4SS_SDK_API UUDSMechanicManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x90]{}; // 0x28
        UUDSManager* UDSManager{}; // 0xB8
        uint8 padding_2[0x240]{}; // 0xC0

        // Functions.
    };


}
