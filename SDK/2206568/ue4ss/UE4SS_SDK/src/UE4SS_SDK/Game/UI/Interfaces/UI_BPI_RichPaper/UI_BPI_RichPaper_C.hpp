#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IUI_BPI_RichPaper_C : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void MenuReadRichPaper()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_RichPaper.UI_BPI_RichPaper_C:MenuReadRichPaper", 0)
            UE_CALL_FUNCTION()
        }
        void SetBackgroundImage(FString& NewBackground)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_RichPaper.UI_BPI_RichPaper_C:SetBackgroundImage", 16)
            UE_COPY_PROPERTY_CUSTOM(NewBackground, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRichPaper(FString& RichPaperID, FString& sender)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_RichPaper.UI_BPI_RichPaper_C:SetRichPaper", 32)
            UE_COPY_PROPERTY_CUSTOM(RichPaperID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(sender, FString, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
