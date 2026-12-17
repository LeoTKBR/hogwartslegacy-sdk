#ifndef UE4SS_SDK_UI_BP_DuelTechniques_HPP
#define UE4SS_SDK_UI_BP_DuelTechniques_HPP

class UUI_BP_DuelTechniques_C : public UDuelTechniquesHUDBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UWidgetAnimation* hideDuelingTechniques;                                    // 0x0308 (size: 0x8)
    class UWidgetAnimation* showDuelingTechniques;                                    // 0x0310 (size: 0x8)
    class UInvalidationBox* InvalidationBox_DuelTechniques;                           // 0x0318 (size: 0x8)
    class UVerticalBox* techniqueList;                                                // 0x0320 (size: 0x8)

    void SequenceEvent__ENTRYPOINTUI_BP_DuelTechniques_0();
    void ClearTechniques();
    void FindTechnique(FName TechniqueID, class UUI_BP_DuelTechnique_Item_C*& TechniqueItem);
    void UpdateTechnique(FName TechniqueID, int32 NewValue);
    void Add Duel Techniques(TArray<FDuelTechnique_UIData>& TechniqueData);
    void OnFadeDuelTechniquesFinished();
    void Construct();
    void OnDuelTechniqueUpdatedByID(FName TechniqueID, int32 NewValue);
    void OnDuelTechniquesInitialized(const TArray<FDuelTechnique_UIData>& TechniqueUIData);
    void OnDuelTechniqueProgressCompletedByID(FName TechniqueID, bool IsNew);
    void OnTimedTechniqueUpdated(FName TechniqueID, const FText& TimeStr);
    void OnDuelTechniqueProgressFailedByID(FName TechniqueID, bool IsNew);
    void OnDuelTechniquesDone();
    void ExecuteUbergraph_UI_BP_DuelTechniques(int32 EntryPoint);
}; // Size: 0x328

#endif
