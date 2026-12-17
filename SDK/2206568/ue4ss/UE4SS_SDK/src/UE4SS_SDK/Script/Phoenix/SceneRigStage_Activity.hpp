#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Actor.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Transform.hpp>

namespace WSDK
{
    // Super Size: 0x180
    // Size: 0x450 (unaligned: 0x450, alignment: 0x10)
    class RC_UE4SS_SDK_API USceneRigStage_Activity : public WSDK::USceneRigStage
    {
    public:
        // Properties.
        FSceneRigStage_Actor Student1{}; // 0x178
        FSceneRigStage_Actor Student2{}; // 0x190
        FSceneRigStage_Actor Student3{}; // 0x1A8
        FSceneRigStage_Actor Student4{}; // 0x1C0
        FSceneRigStage_Actor Student5{}; // 0x1D8
        FSceneRigStage_Actor Student6{}; // 0x1F0
        FSceneRigStage_Actor Student7{}; // 0x208
        FSceneRigStage_Actor Student8{}; // 0x220
        FSceneRigStage_Actor Student9{}; // 0x238
        FSceneRigStage_Actor Student10{}; // 0x250
        FSceneRigStage_Actor Student11{}; // 0x268
        FSceneRigStage_Actor Student12{}; // 0x280
        FSceneRigStage_Actor Student13{}; // 0x298
        FSceneRigStage_Actor Student14{}; // 0x2B0
        FSceneRigStage_Actor Student15{}; // 0x2C8
        FSceneRigStage_Transform Student1Teleport{}; // 0x2E0
        FSceneRigStage_Transform Student2Teleport{}; // 0x2F8
        FSceneRigStage_Transform Student3Teleport{}; // 0x310
        FSceneRigStage_Transform Student4Teleport{}; // 0x328
        FSceneRigStage_Transform Student5Teleport{}; // 0x340
        FSceneRigStage_Transform Student6Teleport{}; // 0x358
        FSceneRigStage_Transform Student7Teleport{}; // 0x370
        FSceneRigStage_Transform Student8Teleport{}; // 0x388
        FSceneRigStage_Transform Student9Teleport{}; // 0x3A0
        FSceneRigStage_Transform Student10Teleport{}; // 0x3B8
        FSceneRigStage_Transform Student11Teleport{}; // 0x3D0
        FSceneRigStage_Transform Student12Teleport{}; // 0x3E8
        FSceneRigStage_Transform Student13Teleport{}; // 0x400
        FSceneRigStage_Transform Student14Teleport{}; // 0x418
        FSceneRigStage_Transform Student15Teleport{}; // 0x430
        uint8 padding_1[0x8]{}; // 0x448

        // Functions.
    };


}
