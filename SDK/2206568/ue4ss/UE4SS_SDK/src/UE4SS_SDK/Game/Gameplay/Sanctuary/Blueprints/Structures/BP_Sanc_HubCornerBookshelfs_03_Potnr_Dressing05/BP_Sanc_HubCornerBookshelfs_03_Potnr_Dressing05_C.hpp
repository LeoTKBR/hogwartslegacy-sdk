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
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Sanc_HubCornerBookshelfs_03_Potnr_Dressing05_C : public WSDK::AActor
    {
    public:
        // Properties.
        UStaticMeshComponent* SM_HM_Stacking_Cauldron_A1{}; // 0x248
        UStaticMeshComponent* SM_HM_Stacking_Cauldron_A3{}; // 0x250
        UStaticMeshComponent* SM_HM_Stacking_Cauldron_A4{}; // 0x258
        UStaticMeshComponent* SM_HM_Stacking_Cauldron_A2{}; // 0x260
        UStaticMeshComponent* SM_HM_Stacking_Cauldron_A{}; // 0x268
        USceneComponent* SceneRoot{}; // 0x270

        // Functions.
    };


}
