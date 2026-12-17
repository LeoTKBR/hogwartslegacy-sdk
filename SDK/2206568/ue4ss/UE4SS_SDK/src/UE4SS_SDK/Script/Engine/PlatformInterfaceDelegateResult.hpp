#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PlatformInterfaceData.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPlatformInterfaceDelegateResult
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FPlatformInterfaceDelegateResult& operator=(const FPlatformInterfaceDelegateResult& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bSuccessful{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FPlatformInterfaceData Data{}; // 0x8

        // Functions.
    };


}
