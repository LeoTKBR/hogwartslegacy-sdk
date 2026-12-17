#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/LightComponentStatesSaveData.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionState.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_LightComponentStates : public WSDK::USceneRigObjectActionState
    {
    public:
        // Properties.
        FLightComponentStatesSaveData SaveData{}; // 0x70
        int32 SavedData{}; // 0x80
        uint8 padding_1[0x4]{}; // 0x84

        // Functions.
    };


}
