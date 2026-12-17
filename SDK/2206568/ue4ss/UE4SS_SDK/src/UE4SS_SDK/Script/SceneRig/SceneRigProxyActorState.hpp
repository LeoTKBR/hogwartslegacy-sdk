#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigElementState.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x48
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigProxyActorState : public WSDK::UTimeRigElementState
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x48
        TWeakObjectPtr<UObject> ActionObject{}; // 0x68
        bool FloorContactPreviouslyEnabled{}; // 0x70
        uint8 padding_2[0x2F]{}; // 0x71

        // Functions.
    };


}
