#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class USceneComponent;
    class UUsdPrimTwin;

    // Super Size: 0x28
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUsdPrimTwin : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x28
        FString PrimPath{}; // 0x40
        TSoftObjectPtr<AActor> SpawnedActor{}; // 0x50
        TWeakObjectPtr<USceneComponent> SceneComponent{}; // 0x78
        TMap<FString, UUsdPrimTwin*> Children{}; // 0x80
        TWeakObjectPtr<UUsdPrimTwin> Parent{}; // 0xD0

        // Functions.
    };


}
