#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_TerrariumForestStart_Parent/BP_Sanc_TerrariumForestStart_Parent_C.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAkAudioEvent;
    class UChildActorComponent;
    class UDecalComponent;
    class UDeferredChildActorComponent;
    class UStaticMeshComponent;

    // Super Size: 0x4F8
    // Size: 0x710 (unaligned: 0x710, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Sanc_TerrariumForestStart_Potnr_C : public WSDK::ABP_Sanc_TerrariumForestStart_Parent_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x4F8
        UDeferredChildActorComponent* Deferred_Dressing04{}; // 0x500
        UDeferredChildActorComponent* Deferred_Dressing03{}; // 0x508
        UDeferredChildActorComponent* Deferred_Dressing02{}; // 0x510
        UDeferredChildActorComponent* Deferred_Dressing01{}; // 0x518
        UDecalComponent* Decal12{}; // 0x520
        UChildActorComponent* BP_Sanc_LightFixtureOmniDirectional_01_Potnr1{}; // 0x528
        UChildActorComponent* BP_Sanc_LightFixtureOmniDirectional_01_Potnr{}; // 0x530
        UStaticMeshComponent* SM_Sanc_Column{}; // 0x538
        UStaticMeshComponent* SM_Sanc_Column1{}; // 0x540
        UStaticMeshComponent* SM_Sanc_Wall_3x1{}; // 0x548
        UStaticMeshComponent* SM_Sanc_Alcove_01_Dwiz9{}; // 0x550
        UStaticMeshComponent* SM_Sanc_Wall_10x2_Potnr_02L1{}; // 0x558
        UStaticMeshComponent* SM_Sanc_Wall_10x2_Potnr_02L{}; // 0x560
        UStaticMeshComponent* SM_Sanc_TerrariumForestBanister_01_Dwiz2{}; // 0x568
        UStaticMeshComponent* SM_Sanc_BanisterPost_01_Dwiz2{}; // 0x570
        UStaticMeshComponent* SM_Sanc_BanisterPost_01_Dwiz1{}; // 0x578
        UStaticMeshComponent* SM_Sanc_TerrariumForestBanister_01_Dwiz1{}; // 0x580
        UStaticMeshComponent* SM_Sanc_TerrariumForestBanister_01_Dwiz3{}; // 0x588
        UStaticMeshComponent* SM_Sanc_BanisterPost_01_Dwiz{}; // 0x590
        UStaticMeshComponent* SM_Sanc_TerrariumForestBanister_01_Dwiz6{}; // 0x598
        UStaticMeshComponent* SM_Sanc_BanisterPost_01_Dwiz5{}; // 0x5A0
        UStaticMeshComponent* SM_Sanc_TerrariumForestBanister_01_Dwiz5{}; // 0x5A8
        UStaticMeshComponent* SM_Sanc_BanisterPost_01_Dwiz4{}; // 0x5B0
        UStaticMeshComponent* SM_Sanc_TerrariumForestBanister_01_Dwiz4{}; // 0x5B8
        UStaticMeshComponent* SM_Sanc_BanisterPost_01_Dwiz3{}; // 0x5C0
        UStaticMeshComponent* SM_Sanc_Wall_10x2_RT_02K_0{}; // 0x5C8
        UStaticMeshComponent* SM_Sanc_Wall_10x2_RT_02J_0{}; // 0x5D0
        UStaticMeshComponent* SM_Sanc_Wall_10x2_RT_02I_0{}; // 0x5D8
        UStaticMeshComponent* SM_Sanc_Wall_10x2_RT_02H_0{}; // 0x5E0
        UStaticMeshComponent* SM_Sanc_Wall_10x2_RT_02G_0{}; // 0x5E8
        UStaticMeshComponent* SM_Sanc_Wall_10x2_RT_02F_0{}; // 0x5F0
        UStaticMeshComponent* SM_Sanc_Wall_10x2_RT_02E_0{}; // 0x5F8
        UStaticMeshComponent* SM_Sanc_Wall_10x2_RT_02D_0{}; // 0x600
        UStaticMeshComponent* SM_Sanc_Wall_10x2_RT_02C_0{}; // 0x608
        UStaticMeshComponent* SM_Sanc_Wall_10x2_RT_02B_0{}; // 0x610
        UStaticMeshComponent* SM_Sanc_Wall_10x2_RT_02A_0{}; // 0x618
        UStaticMeshComponent* SM_Sanc_Wall_10x2_RT_02_0{}; // 0x620
        UStaticMeshComponent* SM_Sanc_Wall_10x2_LF_02K_0{}; // 0x628
        UStaticMeshComponent* SM_Sanc_Wall_10x2_LF_02J_0{}; // 0x630
        UStaticMeshComponent* SM_Sanc_Wall_10x2_LF_02I_0{}; // 0x638
        UStaticMeshComponent* SM_Sanc_Wall_10x2_LF_02H_0{}; // 0x640
        UStaticMeshComponent* SM_Sanc_Wall_10x2_LF_02G_0{}; // 0x648
        UStaticMeshComponent* SM_Sanc_Wall_10x2_LF_02F_0{}; // 0x650
        UStaticMeshComponent* SM_Sanc_Wall_10x2_LF_02E_0{}; // 0x658
        UStaticMeshComponent* SM_Sanc_Wall_10x2_LF_02D_0{}; // 0x660
        UStaticMeshComponent* SM_Sanc_Wall_10x2_LF_02C_0{}; // 0x668
        UStaticMeshComponent* SM_Sanc_Wall_10x2_LF_02B_0{}; // 0x670
        UStaticMeshComponent* SM_Sanc_Wall_10x2_LF_02A_0{}; // 0x678
        UStaticMeshComponent* SM_Sanc_Wall_10x2_LF_02_0{}; // 0x680
        UStaticMeshComponent* SM_Sanc_Column_10_1_0{}; // 0x688
        UStaticMeshComponent* SM_Sanc_Column_10_0{}; // 0x690
        UStaticMeshComponent* SM_Sanc_Column_09_1_0{}; // 0x698
        UStaticMeshComponent* SM_Sanc_Column_09_0{}; // 0x6A0
        UStaticMeshComponent* SM_Sanc_TerrariumForestStart_06_0{}; // 0x6A8
        UStaticMeshComponent* SM_Sanc_TerrariumForestStart_05_0{}; // 0x6B0
        UStaticMeshComponent* SM_Sanc_TerrariumForestStart_04_0{}; // 0x6B8
        UStaticMeshComponent* SM_Sanc_TerrariumForestStart_03_0{}; // 0x6C0
        UStaticMeshComponent* SM_Sanc_TerrariumForestStart_02_0{}; // 0x6C8
        UStaticMeshComponent* SM_Sanc_TerrariumForestStart_01_0{}; // 0x6D0
        UStaticMeshComponent* SM_Sanc_TerrariumForestStart_0{}; // 0x6D8
        UStaticMeshComponent* SM_Sanc_TerrariumForestClockHand_02_0{}; // 0x6E0
        UStaticMeshComponent* SM_Sanc_TerrariumForestClockHand_01_0{}; // 0x6E8
        UStaticMeshComponent* SM_Sanc_TerrariumForestClockStart_02_0{}; // 0x6F0
        UStaticMeshComponent* SM_Sanc_TerrariumForestClockStart_01_0{}; // 0x6F8
        UStaticMeshComponent* SM_Sanc_TerrariumForestClockStart_0{}; // 0x700
        UAkAudioEvent* AkEvent{}; // 0x708

        // Functions.
        void ObjectPhysicalResponseImpact(float ImpactIntensity, FName SpellName, FName ResponseConfigName, FVector& ImpactLocation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_TerrariumForestStart_Potnr.BP_Sanc_TerrariumForestStart_Potnr_C:ObjectPhysicalResponseImpact", 32)
            UE_COPY_PROPERTY_CUSTOM(ImpactIntensity, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpellName, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(ResponseConfigName, FName, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpactLocation, FVector, 0x14)
        }
        void ExecuteUbergraph_BP_Sanc_TerrariumForestStart_Potnr(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_TerrariumForestStart_Potnr.BP_Sanc_TerrariumForestStart_Potnr_C:ExecuteUbergraph_BP_Sanc_TerrariumForestStart_Potnr", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
