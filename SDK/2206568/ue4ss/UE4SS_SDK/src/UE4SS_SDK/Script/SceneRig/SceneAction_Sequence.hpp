#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneActionSequence_ActorMapping.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class ULevelSequence;

    // Super Size: 0x88
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_Sequence : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        ULevelSequence* Sequence{}; // 0x88
        bool Looping{}; // 0x90
        uint8 padding_1[0x3]{}; // 0x91
        float SequenceStart{}; // 0x94
        float SequenceFinish{}; // 0x98
        uint8 padding_2[0x4]{}; // 0x9C
        TArray<FSceneActionSequence_ActorMapping> ActorMapping{}; // 0xA0

        // Functions.
    };


}
