#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WebRemoteControl/RCAssetFilter.hpp>
#include <UE4SS_SDK/Script/WebRemoteControl/RCRequest.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSearchAssetRequest : public WSDK::FRCRequest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x108;
        }

        FSearchAssetRequest& operator=(const FSearchAssetRequest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Query{}; // 0x68
        FRCAssetFilter Filter{}; // 0x78
        int32 Limit{}; // 0x100
        uint8 padding_1[0x4]{}; // 0x104

        // Functions.
    };


}
