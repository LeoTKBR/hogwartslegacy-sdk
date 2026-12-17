#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/LumosScalabilitySettings.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API ULumosScalabilityAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FLumosScalabilitySettings Settings{}; // 0x30

        // Functions.
    };


}
