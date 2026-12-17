#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Slate/EDescendantScrollDestination.hpp>
#include <UE4SS_SDK/Script/UMG/ScrollBox.hpp>

namespace WSDK
{
    // Super Size: 0x880
    // Size: 0x888 (unaligned: 0x888, alignment: 0x8)
    class RC_UE4SS_SDK_API UItemScrollBox : public WSDK::UScrollBox
    {
    public:
        // Properties.
        float StickScrollStepSize{}; // 0x880
        uint8 padding_1[0x4]{}; // 0x884

        // Functions.
        void SetNavigationScrollPadding(float NewNavigationScrollPadding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ItemScrollBox:SetNavigationScrollPadding", 4)
            UE_COPY_PROPERTY_CUSTOM(NewNavigationScrollPadding, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNavigationDestination(EDescendantScrollDestination NewNavigationDestination)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ItemScrollBox:SetNavigationDestination", 1)
            UE_COPY_PROPERTY_CUSTOM(NewNavigationDestination, EDescendantScrollDestination, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAlwaysShowScrollbarTrack(bool NewAlwaysShowScrollbarTrack)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ItemScrollBox:SetAlwaysShowScrollbarTrack", 1)
            UE_COPY_PROPERTY_CUSTOM(NewAlwaysShowScrollbarTrack, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnStickScroll(float AnalogVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ItemScrollBox:OnStickScroll", 4)
            UE_COPY_PROPERTY_CUSTOM(AnalogVal, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
