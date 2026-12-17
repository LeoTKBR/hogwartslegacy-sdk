#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBASDKSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FString DecryptionKey{}; // 0x28
        TArray<FName> KeyboardContinueKeys{}; // 0x38
        TArray<FName> GamepadContinueKeys{}; // 0x48
        TArray<FName> KeyboardBuyKeys{}; // 0x58
        TArray<FName> GamepadBuyKeys{}; // 0x68
        TArray<FName> KeyboardSecondaryKeys{}; // 0x78
        TArray<FName> GamepadSecondaryKeys{}; // 0x88

        // Functions.
    };


}
