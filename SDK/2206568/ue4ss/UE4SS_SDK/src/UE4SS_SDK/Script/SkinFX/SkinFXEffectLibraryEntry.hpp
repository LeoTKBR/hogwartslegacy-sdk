#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ASkinFXDefinition;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkinFXEffectLibraryEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FSkinFXEffectLibraryEntry& operator=(const FSkinFXEffectLibraryEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<ASkinFXDefinition> Effect{}; // 0x0
        FName FXName{}; // 0x8
        FName TypeOverride{}; // 0x10

        // Functions.
    };


}
