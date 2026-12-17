#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPIELoginSettingsInternal
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FPIELoginSettingsInternal& operator=(const FPIELoginSettingsInternal& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString Token{}; // 0x10
        FString Type{}; // 0x20
        TArray<uint8> TokenBytes{}; // 0x30

        // Functions.
    };


}
