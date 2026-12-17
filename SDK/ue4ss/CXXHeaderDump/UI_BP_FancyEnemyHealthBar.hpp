#ifndef UE4SS_SDK_UI_BP_FancyEnemyHealthBar_HPP
#define UE4SS_SDK_UI_BP_FancyEnemyHealthBar_HPP

class UUI_BP_FancyEnemyHealthBar_C : public UFancyProgressBar
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0348 (size: 0x8)
    class UWidgetAnimation* Filled;                                                   // 0x0350 (size: 0x8)
    class UWidgetAnimation* Depleted;                                                 // 0x0358 (size: 0x8)
    class UImage* TheBar;                                                             // 0x0360 (size: 0x8)
    class UMaterialInstanceDynamic* CachedMaterial;                                   // 0x0368 (size: 0x8)

    void Construct();
    void ProgressChanged(const float progress);
    void GhostProgressChanged(const float GhostProgress);
    void DepletedFeedback();
    void FilledFeedback();
    void ExecuteUbergraph_UI_BP_FancyEnemyHealthBar(int32 EntryPoint);
}; // Size: 0x370

#endif
