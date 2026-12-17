#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRenderSettingsCustomBlendDomainConsoleEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FRenderSettingsCustomBlendDomainConsoleEntry& operator=(const FRenderSettingsCustomBlendDomainConsoleEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName domain{}; // 0x0
        FString ConsoleVariable{}; // 0x8
        float ExplicitCompare{}; // 0x18
        bool bInvertValue{}; // 0x1C
        bool bUseExplicitCompare{}; // 0x1D
        uint8 padding_1[0x2]{}; // 0x1E

        // Functions.
    };


}
