#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UImage;
    class UPhoenixTextBlock;

    // Super Size: 0x268
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API UMapIconWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UPhoenixTextBlock* IconName{}; // 0x268
        UImage* RegionBorder{}; // 0x270
        uint8 padding_1[0x10]{}; // 0x278

        // Functions.
        void PlayFanfare_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIconWidget:PlayFanfare_Event", 0)
            UE_CALL_FUNCTION()
        }
        float GetZoomFactor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIconWidget:GetZoomFactor", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetPitchFactor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIconWidget:GetPitchFactor", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetDistanceFromGround()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIconWidget:GetDistanceFromGround", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
