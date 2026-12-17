#ifndef UE4SS_SDK_UI_BP_DirectionalArrowWidget_HPP
#define UE4SS_SDK_UI_BP_DirectionalArrowWidget_HPP

class UUI_BP_DirectionalArrowWidget_C : public UUserWidget
{
    class UCanvasPanel* RotationPanel;                                                // 0x0268 (size: 0x8)
    class UUI_BP_ArrowWidget_C* UI_BP_ArrowWidget;                                    // 0x0270 (size: 0x8)

    void Remove();
    void SetType(EAudioVisualizerType InType);
    void SetRotation(float Rotation);
}; // Size: 0x278

#endif
