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
    class RC_UE4SS_SDK_API UGizmoCircleComponent : public WSDK::UGizmoBaseComponent
    {
    public:
        // Properties.
        FVector normal{}; // 0x4A0
        float Radius{}; // 0x4AC
        float Thickness{}; // 0x4B0
        int32 NumSides{}; // 0x4B4
        bool bViewAligned{}; // 0x4B8
        bool bOnlyAllowFrontFacingHits{}; // 0x4B9
        uint8 padding_1[0x6]{}; // 0x4BA

        // Functions.
    };


}
