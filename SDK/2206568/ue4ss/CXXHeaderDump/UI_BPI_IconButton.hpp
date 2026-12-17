#ifndef UE4SS_SDK_UI_BPI_IconButton_HPP
#define UE4SS_SDK_UI_BPI_IconButton_HPP

class IUI_BPI_IconButton_C : public IInterface
{

    void I_SetIconSize(FVector2D size);
    void I_AddExtraContent(class UWidget* NewContent);
    void I_SetImage(FString ImageName);
    void I_GetIconName(FString& IconName);
    void I_SetIconName(FString IconName);
}; // Size: 0x28

#endif
