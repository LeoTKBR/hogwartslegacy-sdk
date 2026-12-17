#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveGizmo.hpp>

namespace WSDK
{
    class UMaterialInstance;
    class UPreviewMesh;

    // Super Size: 0x38
    // Size: 0x520 (unaligned: 0x520, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UPositionPlaneGizmo : public WSDK::UInteractiveGizmo
    {
    public:
        // Properties.
        uint8 padding_1[0x50]{}; // 0x38
        UPreviewMesh* CenterBallShape{}; // 0x88
        UMaterialInstance* CenterBallMaterial{}; // 0x90
        uint8 padding_2[0x488]{}; // 0x98

        // Functions.
    };


}
