#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveGizmo.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class IGizmoAxisSource;
    class IGizmoClickTarget;
    class IGizmoStateTarget;
    class IGizmoVec2ParameterSource;

    // Super Size: 0x38
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API UPlanePositionGizmo : public WSDK::UInteractiveGizmo
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x38
        TScriptInterface<IGizmoAxisSource> AxisSource{}; // 0x48
        TScriptInterface<IGizmoVec2ParameterSource> ParameterSource{}; // 0x58
        TScriptInterface<IGizmoClickTarget> HitTarget{}; // 0x68
        TScriptInterface<IGizmoStateTarget> StateTarget{}; // 0x78
        bool bEnableSignedAxis{}; // 0x88
        bool bFlipX{}; // 0x89
        bool bFlipY{}; // 0x8A
        bool bInInteraction{}; // 0x8B
        FVector InteractionOrigin{}; // 0x8C
        FVector InteractionNormal{}; // 0x98
        FVector InteractionAxisX{}; // 0xA4
        FVector InteractionAxisY{}; // 0xB0
        FVector InteractionStartPoint{}; // 0xBC
        FVector InteractionCurPoint{}; // 0xC8
        FVector2D InteractionStartParameter{}; // 0xD4
        FVector2D InteractionCurParameter{}; // 0xDC
        FVector2D ParameterSigns{}; // 0xE4
        uint8 padding_2[0x14]{}; // 0xEC

        // Functions.
    };


}
