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
    class RC_UE4SS_SDK_API UGizmoPlaneTranslationParameterSource : public WSDK::UGizmoBaseVec2ParameterSource
    {
    public:
        // Properties.
        uint8 padding_1[0x48]{}; // 0x48
        TScriptInterface<IGizmoAxisSource> AxisSource{}; // 0x90
        TScriptInterface<IGizmoTransformSource> TransformSource{}; // 0xA0
        FVector2D Parameter{}; // 0xB0
        FGizmoVec2ParameterChange LastChange{}; // 0xB8
        FVector CurTranslationOrigin{}; // 0xC8
        FVector CurTranslationNormal{}; // 0xD4
        FVector CurTranslationAxisX{}; // 0xE0
        FVector CurTranslationAxisY{}; // 0xEC
        uint8 padding_2[0x8]{}; // 0xF8
        FTransform InitialTransform{}; // 0x100

        // Functions.
    };


}
