#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TextureLODSettings.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x48
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UDeviceProfile : public WSDK::UTextureLODSettings
    {
    public:
        // Properties.
        FString DeviceType{}; // 0x48
        FString BaseProfileName{}; // 0x58
        UObject* Parent{}; // 0x68
        uint8 padding_1[0x28]{}; // 0x70
        TArray<FString> CVars{}; // 0x98
        uint8 padding_2[0x10]{}; // 0xA8

        // Functions.
    };


}
