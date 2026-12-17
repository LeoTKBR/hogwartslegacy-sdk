#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WBASDK/WBASDKVaultBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBASDKVault : public WSDK::UWBASDKVaultBase
    {
    public:
        // Properties.
        int64 InstallDate{}; // 0x40
        FString PlayerId{}; // 0x48
        FString HydraPublicId{}; // 0x58
        FString PlayerNetworkPublicId{}; // 0x68
        FString DisplayName{}; // 0x78
        bool AgeGate{}; // 0x88
        bool AgeGateInitialized{}; // 0x89
        uint8 padding_1[0x6]{}; // 0x8A

        // Functions.
    };


}
