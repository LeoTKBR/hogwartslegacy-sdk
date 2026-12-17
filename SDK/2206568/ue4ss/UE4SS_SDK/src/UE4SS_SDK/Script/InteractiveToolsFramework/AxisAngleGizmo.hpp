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
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAxisAngleGizmo : public WSDK::UInteractiveGizmo
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x38
        TScriptInterface<IGizmoAxisSource> AxisSource{}; // 0x48
        TScriptInterface<IGizmoFloatParameterSource> AngleSource{}; // 0x58
        TScriptInterface<IGizmoClickTarget> HitTarget{}; // 0x68
        TScriptInterface<IGizmoStateTarget> StateTarget{}; // 0x78
        bool bInInteraction{}; // 0x88
        uint8 padding_2[0x3]{}; // 0x89
        FVector RotationOrigin{}; // 0x8C
        FVector RotationAxis{}; // 0x98
        FVector RotationPlaneX{}; // 0xA4
        FVector RotationPlaneY{}; // 0xB0
        FVector InteractionStartPoint{}; // 0xBC
        FVector InteractionCurPoint{}; // 0xC8
        float InteractionStartAngle{}; // 0xD4
        float InteractionCurAngle{}; // 0xD8
        uint8 padding_3[0x14]{}; // 0xDC

        // Functions.
    };


}
