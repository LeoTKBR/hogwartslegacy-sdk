#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/MinimapHogsmeade.hpp>

namespace WSDK
{
    class UImage;

    // Super Size: 0x4D0
    // Size: 0x4E0 (unaligned: 0x4E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_MinimapHogsmeade_C : public WSDK::UMinimapHogsmeade
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x4D0
        UImage* MinimapBackground{}; // 0x4D8

        // Functions.
        void SetMapOpacity(float Opacity)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MinimapHogsmeade.UI_BP_MinimapHogsmeade_C:SetMapOpacity", 4)
            UE_COPY_PROPERTY_CUSTOM(Opacity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowMap(bool Visibile)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MinimapHogsmeade.UI_BP_MinimapHogsmeade_C:ShowMap", 1)
            UE_COPY_PROPERTY_CUSTOM(Visibile, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_MinimapHogsmeade(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MinimapHogsmeade.UI_BP_MinimapHogsmeade_C:ExecuteUbergraph_UI_BP_MinimapHogsmeade", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
