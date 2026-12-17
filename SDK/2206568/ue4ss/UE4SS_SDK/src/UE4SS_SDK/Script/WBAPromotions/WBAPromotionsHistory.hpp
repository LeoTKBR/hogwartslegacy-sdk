#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WBAPromotions/WBAPromotionsHistoryEntry.hpp>
#include <UE4SS_SDK/Script/WBASDK/WBASDKVaultBase.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBAPromotionsHistory : public WSDK::UWBASDKVaultBase
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x40
        TMap<FString, FWBAPromotionsHistoryEntry> TouchpointHistory{}; // 0x48
        TMap<FString, FWBAPromotionsHistoryEntry> BannerTouchpointHistory{}; // 0x98

        // Functions.
    };


}
