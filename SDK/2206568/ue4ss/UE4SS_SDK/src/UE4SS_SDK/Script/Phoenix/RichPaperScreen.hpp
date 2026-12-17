#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x370
    // Size: 0x370 (unaligned: 0x370, alignment: 0x8)
    class RC_UE4SS_SDK_API URichPaperScreen : public WSDK::UScreen
    {
    public:
        // Properties.

        // Functions.
        void SetRichPaperID(FString& RichPaperID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RichPaperScreen:SetRichPaperID", 16)
            UE_COPY_PROPERTY_CUSTOM(RichPaperID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
