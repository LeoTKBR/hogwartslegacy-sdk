#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WebRemoteControl/RCRequest.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSearchObjectRequest : public WSDK::FRCRequest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FSearchObjectRequest& operator=(const FSearchObjectRequest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Query{}; // 0x68
        FString Class{}; // 0x78
        FString Outer{}; // 0x88
        int32 Limit{}; // 0x98
        uint8 padding_1[0x4]{}; // 0x9C

        // Functions.
    };


}
