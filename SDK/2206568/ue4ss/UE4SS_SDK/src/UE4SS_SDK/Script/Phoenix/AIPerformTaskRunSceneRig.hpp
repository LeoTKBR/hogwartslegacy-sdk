#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AIPerformTaskBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPerformTaskSceneRigSetting.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class ASceneRigActor;

    // Super Size: 0xE0
    // Size: 0x100 (unaligned: 0x100, alignment: 0x10)
    class RC_UE4SS_SDK_API UAIPerformTaskRunSceneRig : public WSDK::UAIPerformTaskBase
    {
    public:
        // Properties.
        ASceneRigActor* SceneRigActor{}; // 0xD8
        bool bOrientToPlayer{}; // 0xE0
        EPerformTaskSceneRigSetting CurrentTaskSetting{}; // 0xE1
        uint8 padding_1[0x6]{}; // 0xE2
        FMulticastScriptDelegate OnSceneRigPlayed{}; // 0xE8
        uint8 padding_2[0x8]{}; // 0xF8

        // Functions.
    };


}
