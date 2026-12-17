#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NVIDIAGfeSDK/EGfeSDKPermission.hpp>
#include <UE4SS_SDK/Script/NVIDIAGfeSDK/EGfeSDKScope.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGfeSDKCreateResponse
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FGfeSDKCreateResponse& operator=(const FGfeSDKCreateResponse& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint16 VersionMajor{}; // 0x0
        uint16 VersionMinor{}; // 0x2
        uint8 padding_1[0x4]{}; // 0x4
        FString NVIDIAGfeVersion{}; // 0x8
        TMap<EGfeSDKScope, EGfeSDKPermission> ScopePermissions{}; // 0x18

        // Functions.
    };


}
