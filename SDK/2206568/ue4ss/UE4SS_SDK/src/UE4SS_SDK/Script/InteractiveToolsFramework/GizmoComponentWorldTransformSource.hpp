#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/GizmoBaseTransformSource.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x48
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UGizmoComponentWorldTransformSource : public WSDK::UGizmoBaseTransformSource
    {
    public:
        // Properties.
        USceneComponent* Component{}; // 0x48
        bool bModifyComponentOnTransform{}; // 0x50
        uint8 padding_1[0x7]{}; // 0x51

        // Functions.
    };


}
