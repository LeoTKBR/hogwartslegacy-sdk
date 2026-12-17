#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class USceneComponent;
    class USkeletalMeshComponent;

    // Super Size: 0x248
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Frontend_ProtectorSword_C : public WSDK::AActor
    {
    public:
        // Properties.
        USkeletalMeshComponent* SK_WPN_TombProtector01_Sword{}; // 0x248
        USceneComponent* DefaultSceneRoot{}; // 0x250

        // Functions.
    };


}
