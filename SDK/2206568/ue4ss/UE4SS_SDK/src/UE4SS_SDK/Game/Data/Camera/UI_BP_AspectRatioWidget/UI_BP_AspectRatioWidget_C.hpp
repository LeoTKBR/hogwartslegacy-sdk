#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraAspectRatioWidget.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>

namespace WSDK
{
    class UImage;

    // Super Size: 0x270
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_AspectRatioWidget_C : public WSDK::UCameraAspectRatioWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x270
        UImage* BlackBar_Bottom{}; // 0x278
        UImage* BlackBar_Left{}; // 0x280
        UImage* BlackBar_Right{}; // 0x288
        UImage* BlackBar_Top{}; // 0x290

        // Functions.
        void UI_HideBars()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/Camera/UI_BP_AspectRatioWidget.UI_BP_AspectRatioWidget_C:UI_HideBars", 0)
            UE_CALL_FUNCTION()
        }
        void UI_UpdateLetterbox(float InBarScale)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/Camera/UI_BP_AspectRatioWidget.UI_BP_AspectRatioWidget_C:UI_UpdateLetterbox", 4)
            UE_COPY_PROPERTY_CUSTOM(InBarScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void UI_UpdatePillarbox(float InBarScale)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/Camera/UI_BP_AspectRatioWidget.UI_BP_AspectRatioWidget_C:UI_UpdatePillarbox", 4)
            UE_COPY_PROPERTY_CUSTOM(InBarScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/Camera/UI_BP_AspectRatioWidget.UI_BP_AspectRatioWidget_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_AspectRatioWidget(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/Camera/UI_BP_AspectRatioWidget.UI_BP_AspectRatioWidget_C:ExecuteUbergraph_UI_BP_AspectRatioWidget", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
