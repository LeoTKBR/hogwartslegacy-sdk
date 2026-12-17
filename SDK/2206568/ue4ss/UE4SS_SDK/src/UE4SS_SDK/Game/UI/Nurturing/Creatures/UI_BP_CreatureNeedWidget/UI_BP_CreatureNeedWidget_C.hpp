#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureNeed.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UCreatureState;
    class UPhoenixImage;

    // Super Size: 0x268
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CreatureNeedWidget_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UPhoenixImage* iconBack{}; // 0x270
        UPhoenixImage* NeedIcon{}; // 0x278
        FVector2D BrushSize{}; // 0x280
        ECreatureNeed CreatureNeed{}; // 0x288
        uint8 padding_1[0x7]{}; // 0x289
        UCreatureState* CreatureState{}; // 0x290

        // Functions.
        void UpdateWithCreatureState(UCreatureState* CreatureState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureNeedWidget.UI_BP_CreatureNeedWidget_C:UpdateWithCreatureState", 8)
            UE_COPY_PROPERTY_CUSTOM(CreatureState, UCreatureState*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Update(bool IsNeedMet)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureNeedWidget.UI_BP_CreatureNeedWidget_C:Update", 1)
            UE_COPY_PROPERTY_CUSTOM(IsNeedMet, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureNeedWidget.UI_BP_CreatureNeedWidget_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnNeedsChanged()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureNeedWidget.UI_BP_CreatureNeedWidget_C:OnNeedsChanged", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureNeedWidget.UI_BP_CreatureNeedWidget_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_CreatureNeedWidget(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Creatures/UI_BP_CreatureNeedWidget.UI_BP_CreatureNeedWidget_C:ExecuteUbergraph_UI_BP_CreatureNeedWidget", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
