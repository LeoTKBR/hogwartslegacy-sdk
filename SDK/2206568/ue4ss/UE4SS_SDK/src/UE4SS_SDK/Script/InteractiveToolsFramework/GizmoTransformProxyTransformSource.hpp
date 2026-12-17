#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/GizmoBaseTransformSource.hpp>

namespace WSDK
{
    class UTransformProxy;

    // Super Size: 0x48
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UGizmoTransformProxyTransformSource : public WSDK::UGizmoBaseTransformSource
    {
    public:
        // Properties.
        UTransformProxy* Proxy{}; // 0x48

        // Functions.
    };


}
