#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NVIDIAGfeSDK/EGfeSDKPermission.hpp>
#include <UE4SS_SDK/Script/NVIDIAGfeSDK/EGfeSDKScope.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGfeSDKPermissionsChangedData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FGfeSDKPermissionsChangedData& operator=(const FGfeSDKPermissionsChangedData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<EGfeSDKScope, EGfeSDKPermission> ScopePermissions{}; // 0x0

        // Functions.
    };


}
