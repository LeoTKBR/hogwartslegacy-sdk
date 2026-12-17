#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WebRemoteControl/RCRequest.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRCPresetSetPropertyRequest : public WSDK::FRCRequest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FRCPresetSetPropertyRequest& operator=(const FRCPresetSetPropertyRequest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool GenerateTransaction{}; // 0x68
        bool ResetToDefault{}; // 0x69
        uint8 padding_1[0x6]{}; // 0x6A

        // Functions.
    };


}
