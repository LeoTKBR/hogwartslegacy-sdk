#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkAssetData : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint32 CachedHash{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C
        FString BankLanguage{}; // 0x30
        uint8 padding_2[0x38]{}; // 0x40

        // Functions.
    };


}
