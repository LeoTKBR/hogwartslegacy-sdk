#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class USceneComponent;
    class USkeletalMeshComponent;
    class UStaticMeshComponent;

    // Super Size: 0x248
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Frontend_Deco_DADA_C : public WSDK::AActor
    {
    public:
        // Properties.
        USkeletalMeshComponent* SK_TrainingDummy{}; // 0x248
        UStaticMeshComponent* SM_Sanc_Skull_Dwiz_01A{}; // 0x250
        UStaticMeshComponent* SM_BCProps_Rope_002{}; // 0x258
        USceneComponent* DefaultSceneRoot{}; // 0x260

        // Functions.
    };


}
