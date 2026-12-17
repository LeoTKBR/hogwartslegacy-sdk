#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionState.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x50
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigObjectActionState : public WSDK::USceneRigActionState
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x50
        TWeakObjectPtr<UObject> ActionObject{}; // 0x68

        // Functions.
    };


}
