#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/GizmoBaseVec2ParameterSource.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/GizmoVec2ParameterChange.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class IGizmoAxisSource;
    class IGizmoTransformSource;

    // Super Size: 0x48
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x10)
    class RC_UE4SS_SDK_API UGizmoUniformScaleParameterSource : public WSDK::UGizmoBaseVec2ParameterSource
    {
    public:
        // Properties.
        TScriptInterface<IGizmoAxisSource> AxisSource{}; // 0x48
        TScriptInterface<IGizmoTransformSource> TransformSource{}; // 0x58
        float ScaleMultiplier{}; // 0x68
        FVector2D Parameter{}; // 0x6C
        FGizmoVec2ParameterChange LastChange{}; // 0x74
        FVector CurScaleOrigin{}; // 0x84
        FVector CurScaleNormal{}; // 0x90
        FVector CurScaleAxisX{}; // 0x9C
        FVector CurScaleAxisY{}; // 0xA8
        uint8 padding_1[0xC]{}; // 0xB4
        FTransform InitialTransform{}; // 0xC0

        // Functions.
    };


}
