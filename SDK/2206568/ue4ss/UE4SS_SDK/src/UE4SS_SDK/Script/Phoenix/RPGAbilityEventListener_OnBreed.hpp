#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGAbilityEventListener.hpp>

namespace WSDK
{
    // Super Size: 0x98
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGAbilityEventListener_OnBreed : public WSDK::URPGAbilityEventListener
    {
    public:
        // Properties.
        int32 MinTier{}; // 0x98
        int32 MaxTier{}; // 0x9C

        // Functions.
    };


}
