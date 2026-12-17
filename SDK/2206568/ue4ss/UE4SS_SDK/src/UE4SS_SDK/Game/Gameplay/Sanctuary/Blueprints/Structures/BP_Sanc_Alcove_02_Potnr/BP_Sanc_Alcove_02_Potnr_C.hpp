#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Gameplay/Sanctuary/Blueprints/Structures/BP_Sanc_Alcove_02_Parent/BP_Sanc_Alcove_02_Parent_C.hpp>

namespace WSDK
{
    class UStaticMeshComponent;

    // Super Size: 0x310
    // Size: 0x340 (unaligned: 0x340, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Sanc_Alcove_02_Potnr_C : public WSDK::ABP_Sanc_Alcove_02_Parent_C
    {
    public:
        // Properties.
        UStaticMeshComponent* SM_HOG_EH_StatueWitch{}; // 0x310
        UStaticMeshComponent* SM_Sanc_Alcove_01E_Potnr{}; // 0x318
        UStaticMeshComponent* SM_Sanc_Alcove_01D_Potnr{}; // 0x320
        UStaticMeshComponent* SM_Sanc_Alcove_01C_Potnr{}; // 0x328
        UStaticMeshComponent* SM_Sanc_Alcove_01_Dwiz{}; // 0x330
        UStaticMeshComponent* SM_Sanc_Alcove_01B_Potnr{}; // 0x338

        // Functions.
    };


}
