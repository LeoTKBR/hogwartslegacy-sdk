#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/GizmoBaseComponent.hpp>

namespace WSDK
{
    // Super Size: 0x4A0
    // Size: 0x4D0 (unaligned: 0x4D0, alignment: 0x10)
    class RC_UE4SS_SDK_API UGizmoRectangleComponent : public WSDK::UGizmoBaseComponent
    {
    public:
        // Properties.
        FVector DirectionX{}; // 0x4A0
        FVector DirectionY{}; // 0x4AC
        float OffsetX{}; // 0x4B8
        float OffsetY{}; // 0x4BC
        float LengthX{}; // 0x4C0
        float LengthY{}; // 0x4C4
        float Thickness{}; // 0x4C8
        uint8 SegmentFlags{}; // 0x4CC
        uint8 padding_1[0x3]{}; // 0x4CD

        // Functions.
    };


}
