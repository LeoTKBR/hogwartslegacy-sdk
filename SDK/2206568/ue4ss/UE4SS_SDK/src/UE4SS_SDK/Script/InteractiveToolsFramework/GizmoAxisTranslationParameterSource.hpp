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
    // Size: 0x110 (unaligned: 0x110, alignment: 0x10)
    class RC_UE4SS_SDK_API UGizmoAxisTranslationParameterSource : public WSDK::UGizmoBaseFloatParameterSource
    {
    public:
        // Properties.
        uint8 padding_1[0x48]{}; // 0x48
        TScriptInterface<IGizmoAxisSource> AxisSource{}; // 0x90
        TScriptInterface<IGizmoTransformSource> TransformSource{}; // 0xA0
        float Parameter{}; // 0xB0
        FGizmoFloatParameterChange LastChange{}; // 0xB4
        FVector CurTranslationAxis{}; // 0xBC
        FVector CurTranslationOrigin{}; // 0xC8
        uint8 padding_2[0xC]{}; // 0xD4
        FTransform InitialTransform{}; // 0xE0

        // Functions.
    };


}
