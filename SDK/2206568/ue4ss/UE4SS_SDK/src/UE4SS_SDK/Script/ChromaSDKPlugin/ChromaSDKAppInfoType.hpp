#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FChromaSDKAppInfoType
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FChromaSDKAppInfoType& operator=(const FChromaSDKAppInfoType& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Title{}; // 0x0
        FString Description{}; // 0x10
        FString Author_Name{}; // 0x20
        FString Author_Contact{}; // 0x30
        int32 SupportedDevice{}; // 0x40
        int32 Category{}; // 0x44

        // Functions.
    };


}
