#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/GizmoBaseTransformSource.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class IGizmoTransformSource;

    // Super Size: 0x48
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UGizmoScaledTransformSource : public WSDK::UGizmoBaseTransformSource
    {
    public:
        // Properties.
        TScriptInterface<IGizmoTransformSource> ChildTransformSource{}; // 0x48
        uint8 padding_1[0x88]{}; // 0x58

        // Functions.
    };


}
