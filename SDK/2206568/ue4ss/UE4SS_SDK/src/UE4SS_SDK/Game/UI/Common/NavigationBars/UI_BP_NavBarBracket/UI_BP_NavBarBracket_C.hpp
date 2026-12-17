#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UScaleBox;

    // Super Size: 0x268
    // Size: 0x290 (unaligned: 0x28C, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_NavBarBracket_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UScaleBox* Base{}; // 0x270
        UScaleBox* End{}; // 0x278
        UScaleBox* middle{}; // 0x280
        float ScaleValue{}; // 0x288

        // Functions.
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_NavBarBracket.UI_BP_NavBarBracket_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_NavBarBracket.UI_BP_NavBarBracket_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_NavBarBracket(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/NavigationBars/UI_BP_NavBarBracket.UI_BP_NavBarBracket_C:ExecuteUbergraph_UI_BP_NavBarBracket", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
