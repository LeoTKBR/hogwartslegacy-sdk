#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class UObject;

    // Super Size: 0x220
    // Size: 0x230 (unaligned: 0x230, alignment: 0x10)
    class RC_UE4SS_SDK_API UHoudiniInstancedActorComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        UObject* InstancedAsset{}; // 0x218
        TArray<AActor*> Instances{}; // 0x220

        // Functions.
    };


}
