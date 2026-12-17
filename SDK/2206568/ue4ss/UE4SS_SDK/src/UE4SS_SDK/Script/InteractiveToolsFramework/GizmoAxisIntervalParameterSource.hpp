#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/GizmoBaseFloatParameterSource.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class IGizmoFloatParameterSource;

    // Super Size: 0x48
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UGizmoAxisIntervalParameterSource : public WSDK::UGizmoBaseFloatParameterSource
    {
    public:
        // Properties.
        TScriptInterface<IGizmoFloatParameterSource> FloatParameterSource{}; // 0x48
        float MinParameter{}; // 0x58
        float MaxParameter{}; // 0x5C

        // Functions.
    };


}
