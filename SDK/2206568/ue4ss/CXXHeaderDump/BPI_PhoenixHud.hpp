#ifndef UE4SS_SDK_BPI_PhoenixHud_HPP
#define UE4SS_SDK_BPI_PhoenixHud_HPP

class IBPI_PhoenixHud_C : public IInterface
{

    void I_SetHudElementVisibility(FString HUDElementName, ESlateVisibility Visibility, FString Context, class UObject* Provider);
    void I_SetHudWidgetVisibility(ESlateVisibility Visibility);
}; // Size: 0x28

#endif
