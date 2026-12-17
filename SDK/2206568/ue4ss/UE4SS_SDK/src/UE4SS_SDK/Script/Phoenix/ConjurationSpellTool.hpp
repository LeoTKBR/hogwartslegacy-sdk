#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ConjuredHistoryItem.hpp>
#include <UE4SS_SDK/Script/Phoenix/LockableTransfigurationItem.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationSpellToolBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ATransfigurationPreviewActor;
    class ATransformationStyleBase;

    // Super Size: 0xAB0
    // Size: 0xB70 (unaligned: 0xB70, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) AConjurationSpellTool : public WSDK::ATransfigurationSpellToolBase
    {
    public:
        // Properties.
        int32 SelectedCategory{}; // 0xAB0
        int32 SelectedSubcategory{}; // 0xAB4
        int32 SelectedIcon{}; // 0xAB8
        FName CurrentItemID{}; // 0xABC
        uint8 padding_1[0x3C]{}; // 0xAC4
        TArray<FConjuredHistoryItem> LastConjuredItems{}; // 0xB00
        uint8 padding_2[0x28]{}; // 0xB10
        float MovementThresholdToSpawnNextPreview{}; // 0xB38
        float AngleThresholdToSpawnNextPreview{}; // 0xB3C
        float MinConjurationDuration{}; // 0xB40
        float MaxConjurationDuration{}; // 0xB44
        int32 MaxNumItemsForConjurationDurationMax{}; // 0xB48
        bool bUseDefaultVanishmentForSingleObjectUndo{}; // 0xB4C
        uint8 padding_3[0x3]{}; // 0xB4D
        TSubclassOf<ATransfigurationPreviewActor> UndoPreviewActorClass{}; // 0xB50
        float MinSecondsBetweenUndoVanishments{}; // 0xB58
        uint8 padding_4[0x4]{}; // 0xB5C
        TArray<TSubclassOf<ATransformationStyleBase>> TransformationStyles{}; // 0xB60

        // Functions.
        void UpdatePreviewResourceRequirementsMet()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationSpellTool:UpdatePreviewResourceRequirementsMet", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateHoldConjuring(float TimeRatio)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationSpellTool:UpdateHoldConjuring", 4)
            UE_COPY_PROPERTY_CUSTOM(TimeRatio, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void UndoLastConjuredItem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationSpellTool:UndoLastConjuredItem", 0)
            UE_CALL_FUNCTION()
        }
        void StartHoldConjuring()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationSpellTool:StartHoldConjuring", 0)
            UE_CALL_FUNCTION()
        }
        void ShowItemPreview(FName InItemID, FName InColorID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationSpellTool:ShowItemPreview", 16)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InColorID, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCategory(FName categoryId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationSpellTool:SetCategory", 8)
            UE_COPY_PROPERTY_CUSTOM(categoryId, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        TArray<FLockableTransfigurationItem> GetSubCategories(FName CategoryName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationSpellTool:GetSubCategories", 24)
            UE_COPY_PROPERTY_CUSTOM(CategoryName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FLockableTransfigurationItem>, 0x8)
        }
        TArray<FLockableTransfigurationItem> GetItemList()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationSpellTool:GetItemList", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FLockableTransfigurationItem>, 0x0)
        }
        FLockableTransfigurationItem GetItemData(FName ItemOrCategoryName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationSpellTool:GetItemData", 120)
            UE_COPY_PROPERTY_CUSTOM(ItemOrCategoryName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLockableTransfigurationItem, 0x8)
        }
        FName GetCurrentCategory()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationSpellTool:GetCurrentCategory", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FString GetCategoryTextKey()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationSpellTool:GetCategoryTextKey", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        void FinishHoldConjuring()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationSpellTool:FinishHoldConjuring", 0)
            UE_CALL_FUNCTION()
        }
        void ConjureMenuFullStop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationSpellTool:ConjureMenuFullStop", 0)
            UE_CALL_FUNCTION()
        }
        bool CanUndoLastItem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationSpellTool:CanUndoLastItem", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void CannotHoldConjuring()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationSpellTool:CannotHoldConjuring", 0)
            UE_CALL_FUNCTION()
        }
        void CancelHoldConjuring(float TimeRatio)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ConjurationSpellTool:CancelHoldConjuring", 4)
            UE_COPY_PROPERTY_CUSTOM(TimeRatio, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
