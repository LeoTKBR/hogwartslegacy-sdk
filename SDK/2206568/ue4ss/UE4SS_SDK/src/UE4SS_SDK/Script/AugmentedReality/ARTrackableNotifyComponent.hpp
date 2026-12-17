#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0x220 (unaligned: 0x220, alignment: 0x8)
    class RC_UE4SS_SDK_API UARTrackableNotifyComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnAddTrackedGeometry{}; // 0xD0
        FMulticastScriptDelegate OnUpdateTrackedGeometry{}; // 0xE0
        FMulticastScriptDelegate OnRemoveTrackedGeometry{}; // 0xF0
        FMulticastScriptDelegate OnAddTrackedPlane{}; // 0x100
        FMulticastScriptDelegate OnUpdateTrackedPlane{}; // 0x110
        FMulticastScriptDelegate OnRemoveTrackedPlane{}; // 0x120
        FMulticastScriptDelegate OnAddTrackedPoint{}; // 0x130
        FMulticastScriptDelegate OnUpdateTrackedPoint{}; // 0x140
        FMulticastScriptDelegate OnRemoveTrackedPoint{}; // 0x150
        FMulticastScriptDelegate OnAddTrackedImage{}; // 0x160
        FMulticastScriptDelegate OnUpdateTrackedImage{}; // 0x170
        FMulticastScriptDelegate OnRemoveTrackedImage{}; // 0x180
        FMulticastScriptDelegate OnAddTrackedFace{}; // 0x190
        FMulticastScriptDelegate OnUpdateTrackedFace{}; // 0x1A0
        FMulticastScriptDelegate OnRemoveTrackedFace{}; // 0x1B0
        FMulticastScriptDelegate OnAddTrackedEnvProbe{}; // 0x1C0
        FMulticastScriptDelegate OnUpdateTrackedEnvProbe{}; // 0x1D0
        FMulticastScriptDelegate OnRemoveTrackedEnvProbe{}; // 0x1E0
        FMulticastScriptDelegate OnAddTrackedObject{}; // 0x1F0
        FMulticastScriptDelegate OnUpdateTrackedObject{}; // 0x200
        FMulticastScriptDelegate OnRemoveTrackedObject{}; // 0x210

        // Functions.
    };


}
