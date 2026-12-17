#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Gameplay/Sanctuary/Blueprints/Structures/BP_Sanc_HubArchway_02_Parent/BP_Sanc_HubArchway_02_Parent_C.hpp>

namespace WSDK
{
    class UChildActorComponent;
    class UDecalComponent;
    class USceneComponent;
    class UStaticMeshComponent;
    class UTransformationFxInfoComponent;

    // Super Size: 0x2B8
    // Size: 0x390 (unaligned: 0x390, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Sanc_HubArchway_02_Potnr_C : public WSDK::ABP_Sanc_HubArchway_02_Parent_C
    {
    public:
        // Properties.
        UStaticMeshComponent* SM_Sanc_Alcove_01_Dwiz{}; // 0x2B8
        UStaticMeshComponent* SM_Sanc_Alcove_01_Dwiz6{}; // 0x2C0
        UStaticMeshComponent* SM_Sanc_Alcove_01_Dwiz5{}; // 0x2C8
        UStaticMeshComponent* SM_Sanc_Alcove_01_Dwiz4{}; // 0x2D0
        UStaticMeshComponent* SM_Sanc_Alcove_01_Dwiz2{}; // 0x2D8
        UStaticMeshComponent* SM_Sanc_Alcove_01_Dwiz1{}; // 0x2E0
        UStaticMeshComponent* SM_Sanc_StairsBase_01A_Potnr{}; // 0x2E8
        UStaticMeshComponent* SM_Sanc_StairsBase_01B_Potnr{}; // 0x2F0
        UStaticMeshComponent* SM_Sanc_Alcove_01_Dwiz7{}; // 0x2F8
        USceneComponent* DefaultSceneRoot12{}; // 0x300
        UDecalComponent* Decal1{}; // 0x308
        UDecalComponent* Decal{}; // 0x310
        UStaticMeshComponent* SM_Sanc_Column_02_Potnr{}; // 0x318
        UStaticMeshComponent* SM_Sanc_Alcove_01_Dwiz3{}; // 0x320
        UChildActorComponent* BP_Sanc_LightFixtureDownwardsDirectional_01_Potnr{}; // 0x328
        UStaticMeshComponent* SM_Sanc_Alcove_01_Dwiz8{}; // 0x330
        UStaticMeshComponent* StaticMesh{}; // 0x338
        UStaticMeshComponent* SM_Sanc_Column_02_Potnr1{}; // 0x340
        UChildActorComponent* BP_Sanc_LightFixtureOmniDirectional_01_Potnr1{}; // 0x348
        UChildActorComponent* BP_Sanc_LightFixtureOmniDirectional_01_Potnr{}; // 0x350
        UTransformationFxInfoComponent* TransformationFxInfo1{}; // 0x358
        USceneComponent* DefaultSceneRoot7{}; // 0x360
        USceneComponent* DefaultSceneRoot4{}; // 0x368
        USceneComponent* Scene{}; // 0x370
        USceneComponent* Scene1{}; // 0x378
        USceneComponent* DefaultSceneRoot2{}; // 0x380
        USceneComponent* DefaultSceneRoot1{}; // 0x388

        // Functions.
    };


}
