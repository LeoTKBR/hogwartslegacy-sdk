#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/EmissiveAdaptationFinalState.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionState.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_Adaptation : public WSDK::USceneRigActionState
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x50
        FEmissiveAdaptationFinalState InitialState{}; // 0x58
        float CurrentTime{}; // 0xE0
        bool bInitialStateValid{}; // 0xE4
        bool bInserted{}; // 0xE5
        uint8 padding_2[0x2]{}; // 0xE6

        // Functions.
    };


}
