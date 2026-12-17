#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WebRemoteControl/RCShortPresetDescription.hpp>
#include <UE4SS_SDK/Script/WebRemoteControl/RemoteControlRouteDescription.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAPIInfoResponse
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FAPIInfoResponse& operator=(const FAPIInfoResponse& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        TArray<FRemoteControlRouteDescription> HttpRoutes{}; // 0x8
        FRCShortPresetDescription ActivePreset{}; // 0x18

        // Functions.
    };


}
