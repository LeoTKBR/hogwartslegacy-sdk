#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FUserConsoleVariable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FUserConsoleVariable& operator=(const FUserConsoleVariable& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Variable{}; // 0x0
        FString Help{}; // 0x10
        int32 Builds{}; // 0x20
        int32 SpecialUsage{}; // 0x24
        FName SpecialUsageName{}; // 0x28

        // Functions.
    };


}
