#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/EGenderEnum.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IUI_BPI_CharacterCreatorPage_C : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void I_ScrollIntoView()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_CharacterCreatorPage.UI_BPI_CharacterCreatorPage_C:I_ScrollIntoView", 0)
            UE_CALL_FUNCTION()
        }
        void I_TabActivated()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_CharacterCreatorPage.UI_BPI_CharacterCreatorPage_C:I_TabActivated", 0)
            UE_CALL_FUNCTION()
        }
        void I_FinalizeFailed(FString& ErrorMsg)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_CharacterCreatorPage.UI_BPI_CharacterCreatorPage_C:I_FinalizeFailed", 16)
            UE_COPY_PROPERTY_CUSTOM(ErrorMsg, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_UpdateIcons(EGenderEnum Gender)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_CharacterCreatorPage.UI_BPI_CharacterCreatorPage_C:I_UpdateIcons", 1)
            UE_COPY_PROPERTY_CUSTOM(Gender, EGenderEnum, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_UpdateHighlights(TMap<FString, FString> CurrentPresets)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_CharacterCreatorPage.UI_BPI_CharacterCreatorPage_C:I_UpdateHighlights", 80)
            UE_COPY_PROPERTY_CUSTOM(CurrentPresets, TMap<FString, FString>, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_GetPageLegend(FString& PageLegend)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_CharacterCreatorPage.UI_BPI_CharacterCreatorPage_C:I_GetPageLegend", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PageLegend, FString, 0x0)
        }
        void I_GetPageTitle(FString& PageTitle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_CharacterCreatorPage.UI_BPI_CharacterCreatorPage_C:I_GetPageTitle", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PageTitle, FString, 0x0)
        }
    };


}
