#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveGizmo.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class IGizmoAxisSource;
    class IGizmoClickTarget;
    class IGizmoFloatParameterSource;
    class IGizmoStateTarget;

    // Super Size: 0x38
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAxisPositionGizmo : public WSDK::UInteractiveGizmo
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x38
        TScriptInterface<IGizmoAxisSource> AxisSource{}; // 0x48
        TScriptInterface<IGizmoFloatParameterSource> ParameterSource{}; // 0x58
        TScriptInterface<IGizmoClickTarget> HitTarget{}; // 0x68
        TScriptInterface<IGizmoStateTarget> StateTarget{}; // 0x78
        bool bEnableSignedAxis{}; // 0x88
        bool bInInteraction{}; // 0x89
        uint8 padding_2[0x2]{}; // 0x8A
        FVector InteractionOrigin{}; // 0x8C
        FVector InteractionAxis{}; // 0x98
        FVector InteractionStartPoint{}; // 0xA4
        FVector InteractionCurPoint{}; // 0xB0
        float InteractionStartParameter{}; // 0xBC
        float InteractionCurParameter{}; // 0xC0
        float ParameterSign{}; // 0xC4
        uint8 padding_3[0x10]{}; // 0xC8

        // Functions.
    };


}
