#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IGizmoClickTarget : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void UpdateHoverState(bool bHovering)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/InteractiveToolsFramework.GizmoClickTarget:UpdateHoverState", 1)
            UE_COPY_PROPERTY_CUSTOM(bHovering, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
