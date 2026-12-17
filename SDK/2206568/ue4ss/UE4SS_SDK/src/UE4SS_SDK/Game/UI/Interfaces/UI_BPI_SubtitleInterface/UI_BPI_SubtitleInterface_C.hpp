#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class URichTextBlock;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IUI_BPI_SubtitleInterface_C : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void AdjustHeight(float PixelsUP)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_SubtitleInterface.UI_BPI_SubtitleInterface_C:AdjustHeight", 4)
            UE_COPY_PROPERTY_CUSTOM(PixelsUP, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetHeight()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_SubtitleInterface.UI_BPI_SubtitleInterface_C:ResetHeight", 0)
            UE_CALL_FUNCTION()
        }
        void SubtitlesCleanup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_SubtitleInterface.UI_BPI_SubtitleInterface_C:SubtitlesCleanup", 0)
            UE_CALL_FUNCTION()
        }
        void SetRichText(FString& InputString)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_SubtitleInterface.UI_BPI_SubtitleInterface_C:SetRichText", 16)
            UE_COPY_PROPERTY_CUSTOM(InputString, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetRichText(URichTextBlock*& NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_SubtitleInterface.UI_BPI_SubtitleInterface_C:GetRichText", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewParam, URichTextBlock*, 0x0)
        }
    };


}
