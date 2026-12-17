#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WebRemoteControl/RCRequest.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSearchActorRequest : public WSDK::FRCRequest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FSearchActorRequest& operator=(const FSearchActorRequest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Query{}; // 0x68
        FString Class{}; // 0x78
        int32 Limit{}; // 0x88
        uint8 padding_1[0x4]{}; // 0x8C

        // Functions.
    };


}
