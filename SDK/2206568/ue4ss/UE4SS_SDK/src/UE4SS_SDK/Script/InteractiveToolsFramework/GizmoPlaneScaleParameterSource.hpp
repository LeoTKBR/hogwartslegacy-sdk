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
    // Size: 0x130 (unaligned: 0x130, alignment: 0x10)
    class RC_UE4SS_SDK_API UGizmoPlaneScaleParameterSource : public WSDK::UGizmoBaseVec2ParameterSource
    {
    public:
        // Properties.
        uint8 padding_1[0x48]{}; // 0x48
        TScriptInterface<IGizmoAxisSource> AxisSource{}; // 0x90
        TScriptInterface<IGizmoTransformSource> TransformSource{}; // 0xA0
        float ScaleMultiplier{}; // 0xB0
        FVector2D Parameter{}; // 0xB4
        FGizmoVec2ParameterChange LastChange{}; // 0xBC
        FVector CurScaleOrigin{}; // 0xCC
        FVector CurScaleNormal{}; // 0xD8
        FVector CurScaleAxisX{}; // 0xE4
        FVector CurScaleAxisY{}; // 0xF0
        uint8 padding_2[0x4]{}; // 0xFC
        FTransform InitialTransform{}; // 0x100

        // Functions.
    };


}
