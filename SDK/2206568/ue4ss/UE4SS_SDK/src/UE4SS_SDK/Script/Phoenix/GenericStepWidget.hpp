#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UImage;

    // Super Size: 0x268
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API UGenericStepWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UImage* checkmark{}; // 0x268

        // Functions.
        void UntickBox(UImage* Image)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GenericStepWidget:UntickBox", 8)
            UE_COPY_PROPERTY_CUSTOM(Image, UImage*, 0x0)
            UE_CALL_FUNCTION()
        }
        void TickBox(UImage* Image)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GenericStepWidget:TickBox", 8)
            UE_COPY_PROPERTY_CUSTOM(Image, UImage*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
