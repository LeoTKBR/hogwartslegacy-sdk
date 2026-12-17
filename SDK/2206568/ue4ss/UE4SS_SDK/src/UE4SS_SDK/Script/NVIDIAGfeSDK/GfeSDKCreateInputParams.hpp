#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NVIDIAGfeSDK/EGfeSDKScope.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGfeSDKCreateInputParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FGfeSDKCreateInputParams& operator=(const FGfeSDKCreateInputParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString AppName{}; // 0x0
        TArray<EGfeSDKScope> RequiredScopes{}; // 0x10
        bool PollForCallbacks{}; // 0x20
        uint8 padding_1[0x7]{}; // 0x21

        // Functions.
    };


}
