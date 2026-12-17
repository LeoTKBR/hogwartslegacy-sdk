#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Gameplay/Sanctuary/Blueprints/Structures/BP_Sanc_HubCornerBookshelfs_03/BP_Sanc_HubCornerBookshelfs_03_C.hpp>

namespace WSDK
{
    class UDeferredChildActorComponent;
    class UStaticMeshComponent;
    class UTransformationFxInfoComponent;

    // Super Size: 0x2E8
    // Size: 0x340 (unaligned: 0x340, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Sanc_HubCornerBookshelfs_03_Potnr_C : public WSDK::ABP_Sanc_HubCornerBookshelfs_03_C
    {
    public:
        // Properties.
        UDeferredChildActorComponent* Deferred_Dressing05{}; // 0x2E8
        UDeferredChildActorComponent* Deferred_Dressing04{}; // 0x2F0
        UDeferredChildActorComponent* Deferred_Dressing03{}; // 0x2F8
        UDeferredChildActorComponent* Deferred_Dressing02{}; // 0x300
        UDeferredChildActorComponent* Deferred_Dressing01{}; // 0x308
        UStaticMeshComponent* SM_Sanc_Alcove_01_Dwiz2{}; // 0x310
        UStaticMeshComponent* SM_Sanc_FloatingBookshelf_04_Potnr2{}; // 0x318
        UTransformationFxInfoComponent* TransformationFxInfo{}; // 0x320
        UStaticMeshComponent* SM_Sanc_Alcove_01_Dwiz3{}; // 0x328
        UStaticMeshComponent* SM_Sanc_Alcove_01_Dwiz1{}; // 0x330
        UStaticMeshComponent* SM_Sanc_Alcove_01_Dwiz{}; // 0x338

        // Functions.
    };


}
