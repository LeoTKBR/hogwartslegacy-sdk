#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ASkinFXDefinition;
    class UObject;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkinFXEffectDefinition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FSkinFXEffectDefinition& operator=(const FSkinFXEffectDefinition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        UClass* Blueprint{}; // 0x8
        ASkinFXDefinition* Effect{}; // 0x10

        // Functions.
    };


}
