#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class ULightComponentState;

    // Super Size: 0xA0
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_LightComponentStates : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        TArray<ULightComponentState*> States{}; // 0xA0
        bool bIncludeChildActors{}; // 0xB0
        bool bUpdateEveryFrame{}; // 0xB1
        uint8 padding_1[0x6]{}; // 0xB2

        // Functions.
    };


}
