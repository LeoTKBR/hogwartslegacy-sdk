#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/MovementComponent.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UMaterialInterface;
    class UMovementComponent;
    class USimpleBlobShadowDecalComponent;

    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSimpleBlobShadowDecalComponentEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FSimpleBlobShadowDecalComponentEntry& operator=(const FSimpleBlobShadowDecalComponentEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bUseActorClass{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        TSoftClassPtr<AActor> ActorClass{}; // 0x8
        bool bIncludeActorSubclasses{}; // 0x30
        bool bUseMovementComponentClass{}; // 0x31
        uint8 padding_2[0x6]{}; // 0x32
        TSoftClassPtr<UMovementComponent> MovementComponentClass{}; // 0x38
        bool bIncludeMovementComponentSubclasses{}; // 0x60
        uint8 padding_3[0x7]{}; // 0x61
        TSubclassOf<USimpleBlobShadowDecalComponent> BlobShadowDecalComponentClass{}; // 0x68
        UMaterialInterface* OverrideDecalMaterial{}; // 0x70

        // Functions.
    };


}
