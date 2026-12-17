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
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Frontend_Deco_Herbology_C : public WSDK::AActor
    {
    public:
        // Properties.
        USkeletalMeshComponent* SkeletalFlower{}; // 0x248
        USkeletalMeshComponent* SkeletalFlower2{}; // 0x250
        USkeletalMeshComponent* SkeletalFlower1{}; // 0x258
        USkeletalMeshComponent* SkeletalBody{}; // 0x260
        UStaticMeshComponent* SM_HW_HB_PlantPot_A{}; // 0x268
        USceneComponent* DefaultSceneRoot{}; // 0x270

        // Functions.
    };


}
