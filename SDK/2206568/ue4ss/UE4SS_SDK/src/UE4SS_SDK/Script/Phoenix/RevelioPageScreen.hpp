#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x370
    // Size: 0x370 (unaligned: 0x370, alignment: 0x8)
    class RC_UE4SS_SDK_API URevelioPageScreen : public WSDK::UScreen
    {
    public:
        // Properties.

        // Functions.
        void SetRevelioPageID(FName pageId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RevelioPageScreen:SetRevelioPageID", 8)
            UE_COPY_PROPERTY_CUSTOM(pageId, FName, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
