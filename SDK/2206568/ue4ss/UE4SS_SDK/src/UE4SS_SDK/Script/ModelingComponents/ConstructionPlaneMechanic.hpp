#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractionMechanic.hpp>

namespace WSDK
{
    class USingleClickInputBehavior;
    class UTransformGizmo;
    class UTransformProxy;

    // Super Size: 0x30
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UConstructionPlaneMechanic : public WSDK::UInteractionMechanic
    {
    public:
        // Properties.
        uint8 padding_1[0x98]{}; // 0x30
        UTransformGizmo* PlaneTransformGizmo{}; // 0xC8
        UTransformProxy* PlaneTransformProxy{}; // 0xD0
        uint8 padding_2[0x10]{}; // 0xD8
        USingleClickInputBehavior* ClickToSetPlaneBehavior{}; // 0xE8

        // Functions.
    };


}
