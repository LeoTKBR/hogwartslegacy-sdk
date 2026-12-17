#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_ActorDamaged.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class URPGTriggerEffect_Base;
    class UUserWidget;

    // Super Size: 0x58
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_RevivePlayer : public WSDK::URPGTriggerEffect_ActorDamaged
    {
    public:
        // Properties.
        float FadeDelay{}; // 0x58
        float Delay{}; // 0x5C
        float RestoreFadeTime{}; // 0x60
        float Cooldown{}; // 0x64
        float invulnerableTime{}; // 0x68
        float RestorePercentHealth{}; // 0x6C
        URPGTriggerEffect_Base* TriggerEffect{}; // 0x70
        TSubclassOf<UUserWidget> UserWidgetSubclass{}; // 0x78
        uint8 padding_1[0x20]{}; // 0x80
        UUserWidget* UserWidget{}; // 0xA0

        // Functions.
    };


}
