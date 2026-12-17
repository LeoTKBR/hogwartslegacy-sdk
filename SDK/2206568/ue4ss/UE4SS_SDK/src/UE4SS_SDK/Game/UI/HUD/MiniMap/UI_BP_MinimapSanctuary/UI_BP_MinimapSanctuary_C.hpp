#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/MinimapSanctuary.hpp>

namespace WSDK
{
    class UImage;

    // Super Size: 0x530
    // Size: 0x540 (unaligned: 0x540, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_MinimapSanctuary_C : public WSDK::UMinimapSanctuary
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x530
        UImage* MinimapBackground{}; // 0x538

        // Functions.
        void SetMapOpacity(float Opacity)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MinimapSanctuary.UI_BP_MinimapSanctuary_C:SetMapOpacity", 4)
            UE_COPY_PROPERTY_CUSTOM(Opacity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowMap(bool Visibile)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MinimapSanctuary.UI_BP_MinimapSanctuary_C:ShowMap", 1)
            UE_COPY_PROPERTY_CUSTOM(Visibile, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_MinimapSanctuary(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MinimapSanctuary.UI_BP_MinimapSanctuary_C:ExecuteUbergraph_UI_BP_MinimapSanctuary", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
