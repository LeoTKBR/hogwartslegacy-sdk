#ifndef UE4SS_SDK_UI_BPI_Screen_HPP
#define UE4SS_SDK_UI_BPI_Screen_HPP

class IUI_BPI_Screen_C : public IInterface
{

    void SetParent(class UUserWidget* Parent);
    void GetAsyncWrapperRenderSize(FVector2D& RenderSize);
    void InEditorPostConstruct();
    void Initialize();
}; // Size: 0x28

#endif
