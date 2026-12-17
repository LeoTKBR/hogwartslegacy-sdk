#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/PortraitPaintingComponentStates.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class APortraitPaintingActor;
    class UMaterialPermuterLoadingBundle;
    class UMaterialSwap;
    class USceneComponent;
    class UScheduledEntity;

    // Super Size: 0xD0
    // Size: 0x190 (unaligned: 0x190, alignment: 0x10)
    class RC_UE4SS_SDK_API UPortraitPaintingEntityComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        TArray<TWeakObjectPtr<APortraitPaintingActor>> PortraitActors{}; // 0xD0
        TWeakObjectPtr<APortraitPaintingActor> InPortrait{}; // 0xE0
        UMaterialPermuterLoadingBundle* MaterialBundle{}; // 0xE8
        UMaterialSwap* MaterialSwap{}; // 0xF0
        uint8 padding_1[0x8]{}; // 0xF8
        FTransform OriginalTransform{}; // 0x100
        FPortraitPaintingComponentStates ComponentStates{}; // 0x130
        TWeakObjectPtr<USceneComponent> AttachedTo{}; // 0x180
        uint8 bOverrodeMeshStates : 1{}; // 0x188 (0x1)
        uint8 bOverrodeMovementMode : 1{}; // 0x188 (0x2)
        uint8 bNudgedAudio : 1{}; // 0x188 (0x4)
        uint8 bNudgedCognitionStimuliSourceComponent : 1{}; // 0x188 (0x8)
        uint8 bAddedDoNotInvestigate : 1{}; // 0x188 (0x10)
        uint8 bAddedNoWeatherSwap : 1{}; // 0x188 (0x20)
        uint8 padding_2[0x7]{}; // 0x189

        // Functions.
        void OnFleshDestroyed(AActor* Actor, UScheduledEntity* entity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PortraitPaintingEntityComponent:OnFleshDestroyed", 16)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(entity, UScheduledEntity*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnCharacterAddOnMeshesChanged(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PortraitPaintingEntityComponent:OnCharacterAddOnMeshesChanged", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
