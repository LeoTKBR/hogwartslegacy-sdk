#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>

namespace WSDK
{
    class ACaptureDeviceItemTool;
    class USceneComponent;

    // Super Size: 0x2E8
    // Size: 0x310 (unaligned: 0x310, alignment: 0x8)
    class RC_UE4SS_SDK_API UCapturingWidget : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        ACaptureDeviceItemTool* CaptureDevice{}; // 0x2E8
        USceneComponent* AttachedComponent{}; // 0x2F0
        bool bIsProjectedFromOffscreen{}; // 0x2F8
        uint8 padding_1[0x3]{}; // 0x2F9
        FVector2D ProjectionDirection{}; // 0x2FC
        uint8 padding_2[0xC]{}; // 0x304

        // Functions.
        void Show()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CapturingWidget:Show", 0)
            UE_CALL_FUNCTION()
        }
        void RemoveFromHUD()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CapturingWidget:RemoveFromHUD", 0)
            UE_CALL_FUNCTION()
        }
        void HideWhenReady(float HideAfterTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CapturingWidget:HideWhenReady", 4)
            UE_COPY_PROPERTY_CUSTOM(HideAfterTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
