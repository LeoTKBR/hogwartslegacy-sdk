#ifndef UE4SS_SDK_UI_BP_AsyncLoadWrapper_HPP
#define UE4SS_SDK_UI_BP_AsyncLoadWrapper_HPP

class UUI_BP_AsyncLoadWrapper_C : public UAsyncLoadWrapper
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0308 (size: 0x8)
    class UCanvasPanel* Container;                                                    // 0x0310 (size: 0x8)
    class UCircularThrobber* Loadingwidget;                                           // 0x0318 (size: 0x8)

    void GetAttachCanvas();
    void GetChild(class UUserWidget*& AsyncChildWidget);
    void Construct();
    void PreConstruct(bool IsDesignTime);
    void EditorPreviewConstruct();
    void InitChild();
    void ChildLoadComplete(class UAsyncLoadWrapper* SelfReference);
    void SetParent(class UUserWidget* Parent);
    void SetThrobberVisibility(ESlateVisibility NewVisibility);
    void ExecuteUbergraph_UI_BP_AsyncLoadWrapper(int32 EntryPoint);
}; // Size: 0x320

#endif
