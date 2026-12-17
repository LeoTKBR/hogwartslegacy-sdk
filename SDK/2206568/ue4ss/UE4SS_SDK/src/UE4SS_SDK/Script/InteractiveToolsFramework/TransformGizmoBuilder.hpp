#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveGizmoBuilder.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UTransformGizmoBuilder : public WSDK::UInteractiveGizmoBuilder
    {
    public:
        // Properties.
        uint8 padding_1[0x98]{}; // 0x28

        // Functions.
    };


}
