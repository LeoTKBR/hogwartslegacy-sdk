#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase_ComponentName.hpp>
#include <UE4SS_SDK/Script/SceneRig/SetProperty_PropertyName.hpp>

namespace WSDK
{
    // Super Size: 0xA0
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_SetProperty : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        bool bConstant{}; // 0xA0
        bool bKeepStateOnCompletion{}; // 0xA1
        uint8 padding_1[0x2]{}; // 0xA2
        FSceneRigObjectActionBase_ComponentName ComponentName{}; // 0xA4
        FSetProperty_PropertyName PropertyName{}; // 0xAC
        uint8 padding_2[0x4]{}; // 0xB4

        // Functions.
    };


}
