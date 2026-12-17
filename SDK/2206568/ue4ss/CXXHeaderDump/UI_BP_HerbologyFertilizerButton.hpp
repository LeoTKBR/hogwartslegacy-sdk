#ifndef UE4SS_SDK_UI_BP_HerbologyFertilizerButton_HPP
#define UE4SS_SDK_UI_BP_HerbologyFertilizerButton_HPP

class UUI_BP_HerbologyFertilizerButton_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UPhoenixTextBlock* descriptionText;                                         // 0x0330 (size: 0x8)
    class UUI_BP_InventoryIconButton_C* Icon;                                         // 0x0338 (size: 0x8)
    class UPhoenixTextBlock* NameText;                                                // 0x0340 (size: 0x8)
    FUI_BP_HerbologyFertilizerButton_COnClicked OnClicked;                            // 0x0348 (size: 0x10)
    void OnClicked(FName FertilizerID);
    FUI_BP_HerbologyFertilizerButton_COnHovered OnHovered;                            // 0x0358 (size: 0x10)
    void OnHovered(FName FertilizerID, class UUI_BP_HerbologyFertilizerButton_C* FertilizerButton);
    FUI_BP_HerbologyFertilizerButton_COnUnhovered OnUnhovered;                        // 0x0368 (size: 0x10)
    void OnUnhovered(FName FertilizerID);
    FName FertilizerName;                                                             // 0x0378 (size: 0x8)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void InitFertilizer(FInventoryResult FertilizerItem);
    void PreConstruct(bool IsDesignTime);
    void BndEvt__UI_BP_HerbologyFertilizerButton_Icon_K2Node_ComponentBoundEvent_3_ButtonClickDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void BndEvt__UI_BP_HerbologyFertilizerButton_Icon_K2Node_ComponentBoundEvent_4_ButtonHoverDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void BndEvt__UI_BP_HerbologyFertilizerButton_Icon_K2Node_ComponentBoundEvent_5_ButtonUnhoverDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void ExecuteUbergraph_UI_BP_HerbologyFertilizerButton(int32 EntryPoint);
    void OnUnhovered__DelegateSignature(FName FertilizerID);
    void OnHovered__DelegateSignature(FName FertilizerID, class UUI_BP_HerbologyFertilizerButton_C* FertilizerButton);
    void OnClicked__DelegateSignature(FName FertilizerID);
}; // Size: 0x380

#endif
