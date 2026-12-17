#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RemoteControl/ERCAccess.hpp>
#include <UE4SS_SDK/Script/WebRemoteControl/RCRequest.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRCObjectRequest : public WSDK::FRCRequest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FRCObjectRequest& operator=(const FRCObjectRequest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ObjectPath{}; // 0x68
        FString PropertyName{}; // 0x78
        bool ResetToDefault{}; // 0x88
        bool GenerateTransaction{}; // 0x89
        ERCAccess Access{}; // 0x8A
        uint8 padding_1[0x5]{}; // 0x8B

        // Functions.
    };


}
