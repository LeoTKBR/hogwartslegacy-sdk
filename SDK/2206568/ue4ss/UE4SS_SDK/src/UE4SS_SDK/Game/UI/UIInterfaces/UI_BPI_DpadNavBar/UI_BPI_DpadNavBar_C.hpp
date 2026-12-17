#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UUserWidget;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IUI_BPI_DpadNavBar_C : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void RefreshCategoryNewCounts()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UIInterfaces/UI_BPI_DpadNavBar.UI_BPI_DpadNavBar_C:RefreshCategoryNewCounts", 0)
            UE_CALL_FUNCTION()
        }
        void SetOwner(UUserWidget* NewOwner)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UIInterfaces/UI_BPI_DpadNavBar.UI_BPI_DpadNavBar_C:SetOwner", 8)
            UE_COPY_PROPERTY_CUSTOM(NewOwner, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void NavBar_InitCategoryButtons()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UIInterfaces/UI_BPI_DpadNavBar.UI_BPI_DpadNavBar_C:NavBar_InitCategoryButtons", 0)
            UE_CALL_FUNCTION()
        }
        void SetCurCategoryIndex(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UIInterfaces/UI_BPI_DpadNavBar.UI_BPI_DpadNavBar_C:SetCurCategoryIndex", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void GoToCategoryNext()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UIInterfaces/UI_BPI_DpadNavBar.UI_BPI_DpadNavBar_C:GoToCategoryNext", 0)
            UE_CALL_FUNCTION()
        }
        void GoToCategoryPrev()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UIInterfaces/UI_BPI_DpadNavBar.UI_BPI_DpadNavBar_C:GoToCategoryPrev", 0)
            UE_CALL_FUNCTION()
        }
        void I_SetCategoryNames(TArray<FText>& Categories)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UIInterfaces/UI_BPI_DpadNavBar.UI_BPI_DpadNavBar_C:I_SetCategoryNames", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Categories, TArray<FText>, 0x0)
        }
    };


}
