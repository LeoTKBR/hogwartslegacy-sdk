#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/SoundConcurrencySettings.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API USoundConcurrency : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FSoundConcurrencySettings Concurrency{}; // 0x28

        // Functions.
    };


}
