#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class USceneActionBlueprintVarProvider;

    // Super Size: 0xA0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_BlueprintVar : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        TArray<USceneActionBlueprintVarProvider*> BlueprintVariables{}; // 0xA0

        // Functions.
    };


}
