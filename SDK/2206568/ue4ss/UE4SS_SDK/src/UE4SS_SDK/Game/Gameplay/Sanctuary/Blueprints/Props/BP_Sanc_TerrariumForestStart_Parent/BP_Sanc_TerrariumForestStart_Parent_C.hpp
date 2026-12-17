#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationStructureBase.hpp>

namespace WSDK
{
    class UChildActorComponent;
    class UDecalComponent;
    class UOdcAuthoredObstacleSetupComponent;
    class UOdcObstacleComponent;
    class USceneComponent;
    class UStaticMeshComponent;

    // Super Size: 0x2A8
    // Size: 0x4F8 (unaligned: 0x4F8, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Sanc_TerrariumForestStart_Parent_C : public WSDK::ATransfigurationStructureBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2A8
        UChildActorComponent* BP_Sanc_FreeStandingClock_Forest{}; // 0x2B0
        UStaticMeshComponent* Collision2{}; // 0x2B8
        USceneComponent* SK_Sanc_Forest_Wall:BanisterM3_L{}; // 0x2C0
        USceneComponent* SK_Sanc_Forest_Wall:BanisterR3_L{}; // 0x2C8
        USceneComponent* SK_Sanc_Forest_Wall:BanisterR2_L{}; // 0x2D0
        USceneComponent* SK_Sanc_Forest_Wall:BanisterM2_L{}; // 0x2D8
        USceneComponent* SK_Sanc_Forest_Wall:BanisterR1_L{}; // 0x2E0
        USceneComponent* SK_Sanc_Forest_Wall:BanisterM1_L{}; // 0x2E8
        USceneComponent* SK_Sanc_Forest_Wall:BanisterR3_R{}; // 0x2F0
        USceneComponent* SK_Sanc_Forest_Wall:BanisterM3_R{}; // 0x2F8
        USceneComponent* SK_Sanc_Forest_Wall:BanisterR2_R{}; // 0x300
        USceneComponent* SK_Sanc_Forest_Wall:BanisterM2_R{}; // 0x308
        USceneComponent* SK_Sanc_Forest_Wall:BanisterR1_R{}; // 0x310
        USceneComponent* SK_Sanc_Forest_Wall:BanisterM1_R{}; // 0x318
        UStaticMeshComponent* SM_Sanc_TerrariumForestBaseStart_Potnr{}; // 0x320
        USceneComponent* Base{}; // 0x328
        USceneComponent* SM_Sanc_Column_10_1{}; // 0x330
        USceneComponent* SM_Sanc_Column_10{}; // 0x338
        USceneComponent* SM_Sanc_Column_09_1{}; // 0x340
        USceneComponent* SM_Sanc_Column_09{}; // 0x348
        USceneComponent* SM_Sanc_TerrariumForestStart_06{}; // 0x350
        USceneComponent* SM_Sanc_TerrariumForestStart_05{}; // 0x358
        USceneComponent* SM_Sanc_TerrariumForestStart_04{}; // 0x360
        USceneComponent* SM_Sanc_TerrariumForestStart_03{}; // 0x368
        USceneComponent* SM_Sanc_TerrariumForestStart_02{}; // 0x370
        USceneComponent* SM_Sanc_TerrariumForestStart_01{}; // 0x378
        USceneComponent* SM_Sanc_TerrariumForestStart{}; // 0x380
        USceneComponent* SM_Sanc_Wall_10x2_LF_02K{}; // 0x388
        USceneComponent* SM_Sanc_Wall_10x2_LF_02J{}; // 0x390
        USceneComponent* SM_Sanc_Wall_10x2_LF_02I{}; // 0x398
        USceneComponent* SM_Sanc_Wall_10x2_LF_02H{}; // 0x3A0
        USceneComponent* SM_Sanc_Wall_10x2_LF_02G{}; // 0x3A8
        USceneComponent* SM_Sanc_Wall_10x2_LF_02F{}; // 0x3B0
        USceneComponent* SM_Sanc_Wall_10x2_LF_02E{}; // 0x3B8
        USceneComponent* SM_Sanc_Wall_10x2_LF_02D{}; // 0x3C0
        USceneComponent* SM_Sanc_Wall_10x2_LF_02C{}; // 0x3C8
        USceneComponent* SM_Sanc_Wall_10x2_LF_02B{}; // 0x3D0
        USceneComponent* SM_Sanc_Wall_10x2_LF_02A{}; // 0x3D8
        USceneComponent* SM_Sanc_Wall_10x2_LF_02{}; // 0x3E0
        USceneComponent* SM_Sanc_Wall_10x2_RT_02K{}; // 0x3E8
        USceneComponent* SM_Sanc_Wall_10x2_RT_02J{}; // 0x3F0
        USceneComponent* SM_Sanc_Wall_10x2_RT_02I{}; // 0x3F8
        USceneComponent* SM_Sanc_Wall_10x2_RT_02H{}; // 0x400
        USceneComponent* SM_Sanc_Wall_10x2_RT_02G{}; // 0x408
        USceneComponent* SM_Sanc_Wall_10x2_RT_02F{}; // 0x410
        USceneComponent* SM_Sanc_Wall_10x2_RT_02E{}; // 0x418
        USceneComponent* SM_Sanc_Wall_10x2_RT_02D{}; // 0x420
        USceneComponent* SM_Sanc_Wall_10x2_RT_02C{}; // 0x428
        USceneComponent* SM_Sanc_Wall_10x2_RT_02B{}; // 0x430
        USceneComponent* SM_Sanc_Wall_10x2_RT_02A{}; // 0x438
        USceneComponent* SM_Sanc_Wall_10x2_RT_02{}; // 0x440
        USceneComponent* SM_Sanc_TerrariumForestClockHand_03{}; // 0x448
        USceneComponent* SM_Sanc_TerrariumForestClockHand_02{}; // 0x450
        USceneComponent* SM_Sanc_TerrariumForestClockHand_01{}; // 0x458
        USceneComponent* SM_Sanc_TerrariumForestClockStart_02{}; // 0x460
        USceneComponent* SM_Sanc_TerrariumForestClockStart_01{}; // 0x468
        USceneComponent* SM_Sanc_TerrariumForestClockStart{}; // 0x470
        USceneComponent* Clock{}; // 0x478
        USceneComponent* RearWall_Right{}; // 0x480
        USceneComponent* RearWall_Left{}; // 0x488
        USceneComponent* RearWall_Centre{}; // 0x490
        UStaticMeshComponent* SM_Sanc_Bio_DressingDecal_Medium_01A2{}; // 0x498
        UStaticMeshComponent* SM_Sanc_Bio_DressingDecal_Medium_01A1{}; // 0x4A0
        UStaticMeshComponent* SM_Sanc_Bio_DressingDecal_Medium_01A{}; // 0x4A8
        UDecalComponent* Decal14{}; // 0x4B0
        UDecalComponent* Decal11{}; // 0x4B8
        UDecalComponent* Decal10{}; // 0x4C0
        UDecalComponent* Decal9{}; // 0x4C8
        UOdcObstacleComponent* OdcObstacle{}; // 0x4D0
        UOdcAuthoredObstacleSetupComponent* OdcAuthoredObstacleSetup{}; // 0x4D8
        UStaticMeshComponent* Collision1{}; // 0x4E0
        UStaticMeshComponent* SM_Sanc_TerrariumForestStart_02A{}; // 0x4E8
        USceneComponent* DefaultSceneRoot{}; // 0x4F0

        // Functions.
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_TerrariumForestStart_Parent.BP_Sanc_TerrariumForestStart_Parent_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_Sanc_TerrariumForestStart_Parent(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_TerrariumForestStart_Parent.BP_Sanc_TerrariumForestStart_Parent_C:ExecuteUbergraph_BP_Sanc_TerrariumForestStart_Parent", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
