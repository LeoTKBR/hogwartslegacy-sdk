#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/GizmoBaseComponent.hpp>

namespace WSDK
{
    // Super Size: 0x4A0
    // Size: 0x4D0 (unaligned: 0x4D0, alignment: 0x10)
    class RC_UE4SS_SDK_API UGizmoLineHandleComponent : public WSDK::UGizmoBaseComponent
    {
    public:
        // Properties.
        FVector normal{}; // 0x4A0
        float HandleSize{}; // 0x4AC
        float Thickness{}; // 0x4B0
        FVector Direction{}; // 0x4B4
        float Length{}; // 0x4C0
        bool bImageScale{}; // 0x4C4
        uint8 padding_1[0xB]{}; // 0x4C5

        // Functions.
    };


}
