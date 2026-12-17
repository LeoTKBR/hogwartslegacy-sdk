#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class ISceneParameterInterface;
    class USceneRigStageParameterBlock;
    class UWorld;

    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigStageContainer : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TScriptInterface<ISceneParameterInterface> SceneParameterInterface{}; // 0x28
        USceneRigStageParameterBlock* StageParameters{}; // 0x38
        UWorld* StageWorld{}; // 0x40

        // Functions.
    };


}
