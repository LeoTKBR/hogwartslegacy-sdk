#ifndef UE4SS_SDK_UI_BP_FG_IDP_ItemHeader_HPP
#define UE4SS_SDK_UI_BP_FG_IDP_ItemHeader_HPP

class UUI_BP_FG_IDP_ItemHeader_C : public UPhoenixUserWidget
{
    class UImage* AlbinoIcon;                                                         // 0x0328 (size: 0x8)
    class UImage* GenderIcon;                                                         // 0x0330 (size: 0x8)
    class UPhoenixTextBlock* itemTitle;                                               // 0x0338 (size: 0x8)
    bool CachedIsMale;                                                                // 0x0340 (size: 0x1)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SetCreatureIcons(bool IsAlbino, bool useGenderIcon, bool IsMale);
    void SetHeaderData(FString headerTitle, bool TranslateTitle);
}; // Size: 0x341

#endif
