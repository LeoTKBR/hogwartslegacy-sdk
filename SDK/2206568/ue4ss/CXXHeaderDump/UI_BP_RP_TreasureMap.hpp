#ifndef UE4SS_SDK_UI_BP_RP_TreasureMap_HPP
#define UE4SS_SDK_UI_BP_RP_TreasureMap_HPP

class UUI_BP_RP_TreasureMap_C : public UUI_BP_RichPaperType_Base_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0330 (size: 0x8)
    class UImage* Background;                                                         // 0x0338 (size: 0x8)

    void SetRichPaperData(FString HeaderIcon, FString HeaderText, FString BodyIcon, FString BodyText, FString FooterIcon, FString footerText);
    void ExecuteUbergraph_UI_BP_RP_TreasureMap(int32 EntryPoint);
}; // Size: 0x340

#endif
