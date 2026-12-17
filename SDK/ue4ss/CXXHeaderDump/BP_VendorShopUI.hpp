#ifndef UE4SS_SDK_BP_VendorShopUI_HPP
#define UE4SS_SDK_BP_VendorShopUI_HPP

class UBP_VendorShopUI_C : public USceneAction_Blueprint
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    class APawn* InteractionTarget;                                                   // 0x00B0 (size: 0x8)
    class UUI_BP_Vendor_C* VendorWidget;                                              // 0x00B8 (size: 0x8)

    void GetInteractActor();
    void OnCreate(class UObject* ActionState);
    void OnButtonClicked(class UUI_BP_InteractButton_C* TextButton);
    void OnMenuCancelled();
    void OnExitInterval(float Time, bool cancelled, bool IsScrubbing);
    void ShowVendorUI();
    void OnEnterInterval(float Time, bool IsScrubbing);
    void OnCloseUI();
    void ExecuteUbergraph_BP_VendorShopUI(int32 EntryPoint);
}; // Size: 0xC0

#endif
