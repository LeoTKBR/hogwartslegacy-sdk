#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionState.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_CharacterWalkBase : public WSDK::USceneRigObjectActionState
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x70

        // Functions.
        void Arrived()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneActionState_CharacterWalkBase:Arrived", 0)
            UE_CALL_FUNCTION()
        }
    };


}
