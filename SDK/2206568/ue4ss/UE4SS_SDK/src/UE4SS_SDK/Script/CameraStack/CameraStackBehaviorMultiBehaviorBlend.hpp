#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>

namespace WSDK
{
    class UCameraStackBehavior;

    // Super Size: 0x1B8
    // Size: 0x1C0 (unaligned: 0x1C0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorMultiBehaviorBlend : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        UCameraStackBehavior* FirstBehavior{}; // 0x1B8

        // Functions.
        void Initialize(UCameraStackBehavior* InFirstBehavior)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackBehaviorMultiBehaviorBlend:Initialize", 8)
            UE_COPY_PROPERTY_CUSTOM(InFirstBehavior, UCameraStackBehavior*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
