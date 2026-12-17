#ifndef UE4SS_SDK_UI_BPI_DpadNavBar_HPP
#define UE4SS_SDK_UI_BPI_DpadNavBar_HPP

class IUI_BPI_DpadNavBar_C : public IInterface
{

    void RefreshCategoryNewCounts();
    void SetOwner(class UUserWidget* NewOwner);
    void NavBar_InitCategoryButtons();
    void SetCurCategoryIndex(int32 Index);
    void GoToCategoryNext();
    void GoToCategoryPrev();
    void I_SetCategoryNames(const TArray<FText>& Categories);
}; // Size: 0x28

#endif
