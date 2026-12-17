#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESocialResponseContext.hpp>
#include <UE4SS_SDK/Script/Phoenix/StationQueryData.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSocialResponse
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FSocialResponse& operator=(const FSocialResponse& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool Accepted{}; // 0x0
        TEnumAsByte<ESocialResponseContext::Type> Context{}; // 0x1
        uint8 padding_1[0x6]{}; // 0x2
        FString Reason{}; // 0x8
        FStationQueryData StationToUse{}; // 0x18

        // Functions.
    };


}
