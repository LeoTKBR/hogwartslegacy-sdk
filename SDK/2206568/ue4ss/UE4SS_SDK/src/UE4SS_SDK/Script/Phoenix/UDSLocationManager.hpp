#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UUDSManager;

    // Super Size: 0x28
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUDSLocationManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x28
        UUDSManager* UDSManager{}; // 0x48
        uint8 padding_2[0x70]{}; // 0x50

        // Functions.
    };


}
