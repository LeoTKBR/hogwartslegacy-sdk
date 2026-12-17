#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class APlayerController;

    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UPlayer : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        APlayerController* PlayerController{}; // 0x30
        int32 CurrentNetSpeed{}; // 0x38
        int32 ConfiguredInternetSpeed{}; // 0x3C
        int32 ConfiguredLanSpeed{}; // 0x40
        uint8 padding_2[0x4]{}; // 0x44

        // Functions.
    };


}
