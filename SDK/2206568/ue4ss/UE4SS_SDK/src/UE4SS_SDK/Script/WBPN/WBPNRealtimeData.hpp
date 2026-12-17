#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WBPN/WBPNRealtimeClusterInfo.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNRealtimeData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FWBPNRealtimeData& operator=(const FWBPNRealtimeData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool m_enabled{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        TMap<FString, FWBPNRealtimeClusterInfo> m_clusters{}; // 0x8
        uint8 padding_2[0x20]{}; // 0x58

        // Functions.
    };


}
