#ifndef UE4SS_SDK_UI_BP_FastTravelList_HPP
#define UE4SS_SDK_UI_BP_FastTravelList_HPP

class UUI_BP_FastTravelList_C : public UFastTravelList
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0330 (size: 0x8)
    class UWidgetAnimation* showList;                                                 // 0x0338 (size: 0x8)
    class UPhoenixTextBlock* FastTravelListTitle;                                     // 0x0340 (size: 0x8)
    class UVerticalBox* locationList;                                                 // 0x0348 (size: 0x8)
    class UUI_BP_SimpleScrollBox_C* locationScrollBox;                                // 0x0350 (size: 0x8)
    FString HighlighItemName;                                                         // 0x0358 (size: 0x10)
    TArray<UUI_BP_FastTravelButton_C*> LocationButtonArray;                           // 0x0368 (size: 0x10)
    class UUI_BP_FastTravelButton_C* highlightedLocation;                             // 0x0378 (size: 0x8)
    bool isListShowing;                                                               // 0x0380 (size: 0x1)
    int32 listCount;                                                                  // 0x0384 (size: 0x4)
    int32 expansionCount;                                                             // 0x0388 (size: 0x4)
    TArray<FString> LocationListArray;                                                // 0x0390 (size: 0x10)
    float expandAnimationFrame;                                                       // 0x03A0 (size: 0x4)
    FUI_BP_FastTravelList_COnFastTravelButtonHovered OnFastTravelButtonHovered;       // 0x03A8 (size: 0x10)
    void OnFastTravelButtonHovered(class UUI_BP_FastTravelButton_C* Button);
    FUI_BP_FastTravelList_COnFastTravelButtonUnhovered OnFastTravelButtonUnhovered;   // 0x03B8 (size: 0x10)
    void OnFastTravelButtonUnhovered(class UUI_BP_FastTravelButton_C* Button);

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void ClearLocationList();
    void OnLocationUnhovered(class UUI_BP_FastTravelButton_C* Button);
    void OnLocationHovered(class UUI_BP_FastTravelButton_C* Button);
    void OnLocationClicked(class UUI_BP_FastTravelButton_C* Button);
    void PopulateLocationList(TArray<FString>& ListArray);
    void ClearListMenuItems();
    void SetListTitle(FString Title);
    void ClearHighlightListMenuItem(bool bCallUnHovered);
    void HighlightListMenuItem(FString ItemName, bool bCallUnHovered);
    void AddListMenuItem(FString ItemName);
    void ShowEvent();
    void HideEvent();
    void AddList(const TArray<FString>& ItemList);
    void Construct();
    void DisableItem(FString ItemName);
    void EnableItem(FString ItemName);
    void ExecuteUbergraph_UI_BP_FastTravelList(int32 EntryPoint);
    void OnFastTravelButtonUnhovered__DelegateSignature(class UUI_BP_FastTravelButton_C* Button);
    void OnFastTravelButtonHovered__DelegateSignature(class UUI_BP_FastTravelButton_C* Button);
}; // Size: 0x3C8

#endif
