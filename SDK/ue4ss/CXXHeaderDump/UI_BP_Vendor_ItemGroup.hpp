#ifndef UE4SS_SDK_UI_BP_Vendor_ItemGroup_HPP
#define UE4SS_SDK_UI_BP_Vendor_ItemGroup_HPP

class UUI_BP_Vendor_ItemGroup_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UPhoenixTextBlock* ItemCategoryLabel;                                       // 0x0330 (size: 0x8)
    class UUniformGridPanel* ItemGrid;                                                // 0x0338 (size: 0x8)
    int32 Stride;                                                                     // 0x0340 (size: 0x4)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void AddItemButton(class UUI_BP_InventoryIconButton_C* ItemButton);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void ExecuteUbergraph_UI_BP_Vendor_ItemGroup(int32 EntryPoint);
}; // Size: 0x344

#endif
