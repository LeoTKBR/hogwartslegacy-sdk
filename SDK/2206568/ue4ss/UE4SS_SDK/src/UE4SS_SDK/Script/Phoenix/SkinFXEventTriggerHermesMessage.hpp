#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXDelegateEvent.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USkinFXComponent;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkinFXEventTriggerHermesMessage
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FSkinFXEventTriggerHermesMessage& operator=(const FSkinFXEventTriggerHermesMessage& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        USkinFXComponent* SkinFXComponent{}; // 0x0
        FName SkinFXEffectName{}; // 0x8
        ESkinFXDelegateEvent SkinFXEvent{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11

        // Functions.
    };


}
