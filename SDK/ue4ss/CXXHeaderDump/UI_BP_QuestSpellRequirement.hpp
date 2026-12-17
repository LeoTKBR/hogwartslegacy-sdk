#ifndef UE4SS_SDK_UI_BP_QuestSpellRequirement_HPP
#define UE4SS_SDK_UI_BP_QuestSpellRequirement_HPP

class UUI_BP_QuestSpellRequirement_C : public UPhoenixUserWidget
{
    class UImage* SpellIcon;                                                          // 0x0328 (size: 0x8)
    class UPhoenixTextBlock* SpellName;                                               // 0x0330 (size: 0x8)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SpellTypeLoaded(class UTexture2D* LoadedTexture, class UObject* CallbackParam);
    void SetSpellData(FString Spell);
}; // Size: 0x338

#endif
