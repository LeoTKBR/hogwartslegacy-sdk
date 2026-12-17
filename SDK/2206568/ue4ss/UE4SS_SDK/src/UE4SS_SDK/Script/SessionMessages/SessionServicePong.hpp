#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSessionServicePong
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FSessionServicePong& operator=(const FSessionServicePong& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool Authorized{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FString BuildDate{}; // 0x8
        FString DeviceName{}; // 0x18
        FGuid InstanceId{}; // 0x28
        FString InstanceName{}; // 0x38
        FString PlatformName{}; // 0x48
        FGuid SessionId{}; // 0x58
        FString SessionName{}; // 0x68
        FString SessionOwner{}; // 0x78
        bool Standalone{}; // 0x88
        uint8 padding_2[0x7]{}; // 0x89

        // Functions.
    };


}
