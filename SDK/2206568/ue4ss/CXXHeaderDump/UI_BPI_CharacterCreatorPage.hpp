#ifndef UE4SS_SDK_UI_BPI_CharacterCreatorPage_HPP
#define UE4SS_SDK_UI_BPI_CharacterCreatorPage_HPP

class IUI_BPI_CharacterCreatorPage_C : public IInterface
{

    void I_ScrollIntoView();
    void I_TabActivated();
    void I_FinalizeFailed(FString ErrorMsg);
    void I_UpdateIcons(EGenderEnum Gender);
    void I_UpdateHighlights(TMap<FString, FString> CurrentPresets);
    void I_GetPageLegend(FString& PageLegend);
    void I_GetPageTitle(FString& PageTitle);
}; // Size: 0x28

#endif
