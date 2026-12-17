#ifndef UE4SS_SDK_UI_BP_CreatureNeedWidget_HPP
#define UE4SS_SDK_UI_BP_CreatureNeedWidget_HPP

class UUI_BP_CreatureNeedWidget_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UPhoenixImage* iconBack;                                                    // 0x0270 (size: 0x8)
    class UPhoenixImage* NeedIcon;                                                    // 0x0278 (size: 0x8)
    FVector2D BrushSize;                                                              // 0x0280 (size: 0x8)
    ECreatureNeed CreatureNeed;                                                       // 0x0288 (size: 0x1)
    class UCreatureState* CreatureState;                                              // 0x0290 (size: 0x8)

    void UpdateWithCreatureState(class UCreatureState* CreatureState);
    void Update(bool IsNeedMet);
    void PreConstruct(bool IsDesignTime);
    void OnNeedsChanged();
    void Destruct();
    void ExecuteUbergraph_UI_BP_CreatureNeedWidget(int32 EntryPoint);
}; // Size: 0x298

#endif
