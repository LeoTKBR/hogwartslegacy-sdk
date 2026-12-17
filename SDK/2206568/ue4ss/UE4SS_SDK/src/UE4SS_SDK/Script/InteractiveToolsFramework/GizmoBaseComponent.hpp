#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>

namespace WSDK
{
    // Super Size: 0x480
    // Size: 0x4A0 (unaligned: 0x4A0, alignment: 0x10)
    class RC_UE4SS_SDK_API UGizmoBaseComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        FLinearColor Color{}; // 0x480
        float HoverSizeMultiplier{}; // 0x490
        float PixelHitDistanceThreshold{}; // 0x494
        uint8 padding_1[0x8]{}; // 0x498

        // Functions.
        void UpdateWorldLocalState(bool bWorldIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/InteractiveToolsFramework.GizmoBaseComponent:UpdateWorldLocalState", 1)
            UE_COPY_PROPERTY_CUSTOM(bWorldIn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateHoverState(bool bHoveringIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/InteractiveToolsFramework.GizmoBaseComponent:UpdateHoverState", 1)
            UE_COPY_PROPERTY_CUSTOM(bHoveringIn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
