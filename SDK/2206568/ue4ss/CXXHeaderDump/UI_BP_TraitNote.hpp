#ifndef UE4SS_SDK_UI_BP_TraitNote_HPP
#define UE4SS_SDK_UI_BP_TraitNote_HPP

class UUI_BP_TraitNote_C : public UAvaUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UPhoenixTextBlock* traitDesc_1;                                             // 0x0330 (size: 0x8)
    class UImage* traitIcon;                                                          // 0x0338 (size: 0x8)
    class UPhoenixTextBlock* traitTier;                                               // 0x0340 (size: 0x8)
    class UPhoenixTextBlock* traitTitle;                                              // 0x0348 (size: 0x8)
    bool isInTooltip;                                                                 // 0x0350 (size: 0x1)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void Set TraitData(FString traitName, FText traitTier);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_UI_BP_TraitNote(int32 EntryPoint);
}; // Size: 0x351

#endif
