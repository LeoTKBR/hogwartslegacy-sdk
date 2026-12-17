#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGAbilityEventListener.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x98
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGAbilityEventListener_OnMessage : public WSDK::URPGAbilityEventListener
    {
    public:
        // Properties.
        FString HermesMessage{}; // 0x98

        // Functions.
    };


}
