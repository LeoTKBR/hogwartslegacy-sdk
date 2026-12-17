#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystemUtils/PIELoginSettingsInternal.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UOnlinePIESettings : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        bool bOnlinePIEEnabled{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39
        TArray<FPIELoginSettingsInternal> Logins{}; // 0x40

        // Functions.
    };


}
