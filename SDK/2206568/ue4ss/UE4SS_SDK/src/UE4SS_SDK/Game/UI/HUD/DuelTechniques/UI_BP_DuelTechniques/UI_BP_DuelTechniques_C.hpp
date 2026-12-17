#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/DuelTechnique_UIData.hpp>
#include <UE4SS_SDK/Script/Phoenix/DuelTechniquesHUDBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UInvalidationBox;
    class UUI_BP_DuelTechnique_Item_C;
    class UVerticalBox;
    class UWidgetAnimation;

    // Super Size: 0x300
    // Size: 0x328 (unaligned: 0x328, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_DuelTechniques_C : public WSDK::UDuelTechniquesHUDBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x300
        UWidgetAnimation* hideDuelingTechniques{}; // 0x308
        UWidgetAnimation* showDuelingTechniques{}; // 0x310
        UInvalidationBox* InvalidationBox_DuelTechniques{}; // 0x318
        UVerticalBox* techniqueList{}; // 0x320

        // Functions.
        void SequenceEvent__ENTRYPOINTUI_BP_DuelTechniques_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/DuelTechniques/UI_BP_DuelTechniques.UI_BP_DuelTechniques_C:SequenceEvent__ENTRYPOINTUI_BP_DuelTechniques_0", 0)
            UE_CALL_FUNCTION()
        }
        void ClearTechniques()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/DuelTechniques/UI_BP_DuelTechniques.UI_BP_DuelTechniques_C:ClearTechniques", 0)
            UE_CALL_FUNCTION()
        }
        void FindTechnique(FName TechniqueID, UUI_BP_DuelTechnique_Item_C*& TechniqueItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/DuelTechniques/UI_BP_DuelTechniques.UI_BP_DuelTechniques_C:FindTechnique", 16)
            UE_COPY_PROPERTY_CUSTOM(TechniqueID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TechniqueItem, UUI_BP_DuelTechnique_Item_C*, 0x8)
        }
        void UpdateTechnique(FName TechniqueID, int32 NewValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/DuelTechniques/UI_BP_DuelTechniques.UI_BP_DuelTechniques_C:UpdateTechnique", 12)
            UE_COPY_PROPERTY_CUSTOM(TechniqueID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewValue, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void AddDuelTechniques(TArray<FDuelTechnique_UIData>& TechniqueData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/DuelTechniques/UI_BP_DuelTechniques.UI_BP_DuelTechniques_C:Add Duel Techniques", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TechniqueData, TArray<FDuelTechnique_UIData>, 0x0)
        }
        void OnFadeDuelTechniquesFinished()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/DuelTechniques/UI_BP_DuelTechniques.UI_BP_DuelTechniques_C:OnFadeDuelTechniquesFinished", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/DuelTechniques/UI_BP_DuelTechniques.UI_BP_DuelTechniques_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OnDuelTechniqueUpdatedByID(FName TechniqueID, int32 NewValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/DuelTechniques/UI_BP_DuelTechniques.UI_BP_DuelTechniques_C:OnDuelTechniqueUpdatedByID", 12)
            UE_COPY_PROPERTY_CUSTOM(TechniqueID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewValue, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnDuelTechniquesInitialized(TArray<FDuelTechnique_UIData>& TechniqueUIData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/DuelTechniques/UI_BP_DuelTechniques.UI_BP_DuelTechniques_C:OnDuelTechniquesInitialized", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TechniqueUIData, TArray<FDuelTechnique_UIData>, 0x0)
        }
        void OnDuelTechniqueProgressCompletedByID(FName TechniqueID, bool IsNew)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/DuelTechniques/UI_BP_DuelTechniques.UI_BP_DuelTechniques_C:OnDuelTechniqueProgressCompletedByID", 9)
            UE_COPY_PROPERTY_CUSTOM(TechniqueID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsNew, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnTimedTechniqueUpdated(FName TechniqueID, FText& TimeStr)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/DuelTechniques/UI_BP_DuelTechniques.UI_BP_DuelTechniques_C:OnTimedTechniqueUpdated", 32)
            UE_COPY_PROPERTY_CUSTOM(TechniqueID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TimeStr, FText, 0x8)
        }
        void OnDuelTechniqueProgressFailedByID(FName TechniqueID, bool IsNew)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/DuelTechniques/UI_BP_DuelTechniques.UI_BP_DuelTechniques_C:OnDuelTechniqueProgressFailedByID", 9)
            UE_COPY_PROPERTY_CUSTOM(TechniqueID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsNew, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnDuelTechniquesDone()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/DuelTechniques/UI_BP_DuelTechniques.UI_BP_DuelTechniques_C:OnDuelTechniquesDone", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_DuelTechniques(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/DuelTechniques/UI_BP_DuelTechniques.UI_BP_DuelTechniques_C:ExecuteUbergraph_UI_BP_DuelTechniques", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
