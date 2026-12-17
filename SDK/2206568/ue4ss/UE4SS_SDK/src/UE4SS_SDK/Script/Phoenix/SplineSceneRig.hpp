#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    class ASceneRigActor;
    class UModDialogueData;

    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x10)
    struct RC_UE4SS_SDK_API FSplineSceneRig
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FSplineSceneRig& operator=(const FSplineSceneRig& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ASceneRigActor* MainParallelSceneRigActor{}; // 0x0
        ASceneRigActor* InterruptParallelSceneRigActor{}; // 0x8
        ASceneRigActor* ResumeParallelSceneRigActor{}; // 0x10
        UModDialogueData* MainParallelModDialogueData{}; // 0x18
        UModDialogueData* InterruptParallelModDialogueData{}; // 0x20
        uint8 padding_1[0x8]{}; // 0x28
        FTransform LocalTransform{}; // 0x30
        uint8 padding_2[0x10]{}; // 0x60

        // Functions.
    };


}
