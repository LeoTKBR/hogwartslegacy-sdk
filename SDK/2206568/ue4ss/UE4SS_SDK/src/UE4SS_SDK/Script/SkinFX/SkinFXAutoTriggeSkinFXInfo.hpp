#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ASkinFXDefinition;

    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkinFXAutoTriggeSkinFXInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FSkinFXAutoTriggeSkinFXInfo& operator=(const FSkinFXAutoTriggeSkinFXInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<ASkinFXDefinition> SkinFX{}; // 0x0

        // Functions.
    };


}
