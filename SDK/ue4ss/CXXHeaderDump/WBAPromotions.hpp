#ifndef UE4SS_SDK_WBAPromotions_HPP
#define UE4SS_SDK_WBAPromotions_HPP

struct FWBAPromotionsHistoryEntry
{
    FString UnitName;                                                                 // 0x0000 (size: 0x10)
    FString Time;                                                                     // 0x0010 (size: 0x10)

}; // Size: 0x20

class UWBAPromotionsHistory : public UWBASDKVaultBase
{
    TMap<FString, FWBAPromotionsHistoryEntry> TouchpointHistory;                      // 0x0048 (size: 0x50)
    TMap<FString, FWBAPromotionsHistoryEntry> BannerTouchpointHistory;                // 0x0098 (size: 0x50)

}; // Size: 0xE8

#endif
