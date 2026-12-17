#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkinFXEffectTypeOverrideEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FSkinFXEffectTypeOverrideEntry& operator=(const FSkinFXEffectTypeOverrideEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftClassPtr<AActor> ActorClassPtr{}; // 0x0
        FName TypeOverride{}; // 0x28
        bool bAllowSubclasses{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31

        // Functions.
    };


}
