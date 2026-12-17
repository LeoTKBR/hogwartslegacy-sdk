#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UActorProvider;

    // Super Size: 0x88
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_HideTransfigurationObjects : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        TArray<UActorProvider*> AffectedBoundingVolumes{}; // 0x88
        bool bTransitionToHide{}; // 0x98
        bool bTransitionToShow{}; // 0x99
        uint8 padding_1[0x6]{}; // 0x9A

        // Functions.
    };


}
