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
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Frontend_Table_C : public WSDK::AActor
    {
    public:
        // Properties.
        UStaticMeshComponent* SM_HW_LetterBundle_A1{}; // 0x248
        UStaticMeshComponent* SM_HW_LetterBundle_A{}; // 0x250
        UStaticMeshComponent* SM_HW_L_BookStand{}; // 0x258
        UStaticMeshComponent* SM_HM_Quill_Rolled_Parchment_D1{}; // 0x260
        UStaticMeshComponent* SM_HM_Quill_Rolled_Parchment_D{}; // 0x268
        UStaticMeshComponent* SM_HW_GenericTrunk_A{}; // 0x270
        UStaticMeshComponent* SM_HW_Laundry_Chair_E{}; // 0x278
        UStaticMeshComponent* SM_FrontEnd_Desk_01{}; // 0x280
        USceneComponent* DefaultSceneRoot{}; // 0x288

        // Functions.
    };


}
