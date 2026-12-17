#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/MinimapDungeon.hpp>

namespace WSDK
{
    class UImage;

    // Super Size: 0x578
    // Size: 0x588 (unaligned: 0x588, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_MinimapDungeon_C : public WSDK::UMinimapDungeon
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x578
        UImage* MinimapBackground{}; // 0x580

        // Functions.
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MinimapDungeon.UI_BP_MinimapDungeon_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void SetMapOpacity(float Opacity)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MinimapDungeon.UI_BP_MinimapDungeon_C:SetMapOpacity", 4)
            UE_COPY_PROPERTY_CUSTOM(Opacity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowMap(bool Visibile)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MinimapDungeon.UI_BP_MinimapDungeon_C:ShowMap", 1)
            UE_COPY_PROPERTY_CUSTOM(Visibile, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_MinimapDungeon(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MinimapDungeon.UI_BP_MinimapDungeon_C:ExecuteUbergraph_UI_BP_MinimapDungeon", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
