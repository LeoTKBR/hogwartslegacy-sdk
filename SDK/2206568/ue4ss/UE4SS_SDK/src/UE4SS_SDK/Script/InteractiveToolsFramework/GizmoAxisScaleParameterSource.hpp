#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/GizmoBaseFloatParameterSource.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/GizmoFloatParameterChange.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class IGizmoAxisSource;
    class IGizmoTransformSource;

    // Super Size: 0x48
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x10)
    class RC_UE4SS_SDK_API UGizmoAxisScaleParameterSource : public WSDK::UGizmoBaseFloatParameterSource
    {
    public:
        // Properties.
        TScriptInterface<IGizmoAxisSource> AxisSource{}; // 0x48
        TScriptInterface<IGizmoTransformSource> TransformSource{}; // 0x58
        float ScaleMultiplier{}; // 0x68
        float Parameter{}; // 0x6C
        FGizmoFloatParameterChange LastChange{}; // 0x70
        FVector CurScaleAxis{}; // 0x78
        FVector CurScaleOrigin{}; // 0x84
        FTransform InitialTransform{}; // 0x90

        // Functions.
    };


}
