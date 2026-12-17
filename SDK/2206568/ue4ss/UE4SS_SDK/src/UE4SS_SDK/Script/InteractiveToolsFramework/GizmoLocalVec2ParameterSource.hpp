#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/GizmoBaseVec2ParameterSource.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/GizmoVec2ParameterChange.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UGizmoLocalVec2ParameterSource : public WSDK::UGizmoBaseVec2ParameterSource
    {
    public:
        // Properties.
        FVector2D Value{}; // 0x48
        FGizmoVec2ParameterChange LastChange{}; // 0x50

        // Functions.
    };


}
