#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UOpenColorIOConfiguration;

    // Super Size: 0x28
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UOpenColorIOColorTransform : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UOpenColorIOConfiguration* ConfigurationOwner{}; // 0x28
        FString SourceColorSpace{}; // 0x30
        FString DestinationColorSpace{}; // 0x40
        uint8 padding_1[0x48]{}; // 0x50

        // Functions.
    };


}
