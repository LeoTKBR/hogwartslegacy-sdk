#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGAbilityEventListener.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x98
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGAbilityCustomTargetEventListener : public WSDK::URPGAbilityEventListener
    {
    public:
        // Properties.
        AActor* TargetActor{}; // 0x98

        // Functions.
    };


}
