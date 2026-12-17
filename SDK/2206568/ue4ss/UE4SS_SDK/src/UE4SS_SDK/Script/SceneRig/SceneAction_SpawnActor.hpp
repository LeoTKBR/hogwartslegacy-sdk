#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UActorSpawner;
    class UTimeRigElement;

    // Super Size: 0x88
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_SpawnActor : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        UActorSpawner* Spawner{}; // 0x88
        TArray<UTimeRigElement*> ChildElements{}; // 0x90

        // Functions.
    };


}
