#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/GizmoActor.hpp>

namespace WSDK
{
    class UGizmoLineHandleComponent;

    // Super Size: 0x248
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API AIntervalGizmoActor : public WSDK::AGizmoActor
    {
    public:
        // Properties.
        UGizmoLineHandleComponent* UpIntervalComponent{}; // 0x248
        UGizmoLineHandleComponent* DownIntervalComponent{}; // 0x250
        UGizmoLineHandleComponent* ForwardIntervalComponent{}; // 0x258

        // Functions.
    };


}
