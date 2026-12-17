#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/FancyProgressBar.hpp>

namespace WSDK
{
    class UImage;
    class UMaterialInstanceDynamic;
    class UWidgetAnimation;

    // Super Size: 0x348
    // Size: 0x370 (unaligned: 0x370, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FancyEnemyHealthBar_C : public WSDK::UFancyProgressBar
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x348
        UWidgetAnimation* Filled{}; // 0x350
        UWidgetAnimation* Depleted{}; // 0x358
        UImage* TheBar{}; // 0x360
        UMaterialInstanceDynamic* CachedMaterial{}; // 0x368

        // Functions.
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/NewEnemyHealthBar/UI_BP_FancyEnemyHealthBar.UI_BP_FancyEnemyHealthBar_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ProgressChanged(float progress)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/NewEnemyHealthBar/UI_BP_FancyEnemyHealthBar.UI_BP_FancyEnemyHealthBar_C:ProgressChanged", 4)
            UE_COPY_PROPERTY_CUSTOM(progress, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void GhostProgressChanged(float GhostProgress)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/NewEnemyHealthBar/UI_BP_FancyEnemyHealthBar.UI_BP_FancyEnemyHealthBar_C:GhostProgressChanged", 4)
            UE_COPY_PROPERTY_CUSTOM(GhostProgress, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void DepletedFeedback()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/NewEnemyHealthBar/UI_BP_FancyEnemyHealthBar.UI_BP_FancyEnemyHealthBar_C:DepletedFeedback", 0)
            UE_CALL_FUNCTION()
        }
        void FilledFeedback()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/NewEnemyHealthBar/UI_BP_FancyEnemyHealthBar.UI_BP_FancyEnemyHealthBar_C:FilledFeedback", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FancyEnemyHealthBar(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/NewEnemyHealthBar/UI_BP_FancyEnemyHealthBar.UI_BP_FancyEnemyHealthBar_C:ExecuteUbergraph_UI_BP_FancyEnemyHealthBar", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
