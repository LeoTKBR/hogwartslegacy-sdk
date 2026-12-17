#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/GizmoBaseFloatParameterSource.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/GizmoFloatParameterChange.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UGizmoLocalFloatParameterSource : public WSDK::UGizmoBaseFloatParameterSource
    {
    public:
        // Properties.
        float Value{}; // 0x48
        FGizmoFloatParameterChange LastChange{}; // 0x4C
        uint8 padding_1[0x4]{}; // 0x54

        // Functions.
    };


}
