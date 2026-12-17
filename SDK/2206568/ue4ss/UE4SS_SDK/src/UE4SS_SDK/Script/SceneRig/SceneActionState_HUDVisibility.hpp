#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionState.hpp>
#include <Unreal/Core/Containers/Set.hpp>

namespace WSDK
{
    class UTimeRigElementState;

    // Super Size: 0x50
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_HUDVisibility : public WSDK::USceneRigActionState
    {
    public:
        // Properties.
        TSet<UTimeRigElementState*> ElementStatesNotReadyToPlay{}; // 0x50
        uint8 padding_1[0x8]{}; // 0xA0

        // Functions.
    };


}
