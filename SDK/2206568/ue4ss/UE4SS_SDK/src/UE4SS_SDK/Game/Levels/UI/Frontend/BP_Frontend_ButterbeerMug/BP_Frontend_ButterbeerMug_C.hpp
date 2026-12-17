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
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Frontend_ButterbeerMug_C : public WSDK::AActor
    {
    public:
        // Properties.
        USkeletalMeshComponent* VFX_SK_ButterBeerStein2_Fluid{}; // 0x248
        UStaticMeshComponent* SM_ButterBeerStein2{}; // 0x250
        USceneComponent* DefaultSceneRoot{}; // 0x258

        // Functions.
    };


}
