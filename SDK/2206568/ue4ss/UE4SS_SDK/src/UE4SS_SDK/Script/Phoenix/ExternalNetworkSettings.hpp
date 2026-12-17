#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UExternalNetworkSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FString WBPNAPIKey{}; // 0x28
        FString WBPNURI{}; // 0x38
        FString WBPNUnlink{}; // 0x48

        // Functions.
    };


}
