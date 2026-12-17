#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/GizmoBaseComponent.hpp>

namespace WSDK
{
    // Super Size: 0x4A0
    // Size: 0x4C0 (unaligned: 0x4C0, alignment: 0x10)
    class RC_UE4SS_SDK_API UGizmoArrowComponent : public WSDK::UGizmoBaseComponent
    {
    public:
        // Properties.
        FVector Direction{}; // 0x4A0
        float Gap{}; // 0x4AC
        float Length{}; // 0x4B0
        float Thickness{}; // 0x4B4
        uint8 padding_1[0x8]{}; // 0x4B8

        // Functions.
    };


}
