#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class USceneRigInstanceContext;
    class USceneRigParameter;

    // Super Size: 0xD0
    // Size: 0x128 (unaligned: 0x128, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigCameraParametersComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        TWeakObjectPtr<USceneRigInstanceContext> SceneRigInstanceContext{}; // 0xD0
        TMap<FString, TWeakObjectPtr<USceneRigParameter>> Parameters{}; // 0xD8

        // Functions.
    };


}
