#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class USceneComponent;
    class UStaticMeshComponent;

    // Super Size: 0x248
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Frontend_BroomStand_C : public WSDK::AActor
    {
    public:
        // Properties.
        UStaticMeshComponent* SM_CastleDun_WoodenBeamPeg_A1{}; // 0x248
        UStaticMeshComponent* SM_CastleDun_WoodenBeamPeg_A{}; // 0x250
        UStaticMeshComponent* GC_BCProps_BroomStand_001_W_Piece_02{}; // 0x258
        UStaticMeshComponent* GC_BCProps_BroomStand_001_W_Piece_01{}; // 0x260
        USceneComponent* DefaultSceneRoot{}; // 0x268

        // Functions.
    };


}
