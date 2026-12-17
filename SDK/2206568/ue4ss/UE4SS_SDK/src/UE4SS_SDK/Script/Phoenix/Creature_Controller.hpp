#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_Controller.hpp>

namespace WSDK
{
    class UCreatureUtilityContext;
    class UCreature_PathFollowingComponent;

    // Super Size: 0x460
    // Size: 0x490 (unaligned: 0x490, alignment: 0x8)
    class RC_UE4SS_SDK_API ACreature_Controller : public WSDK::ANPC_Controller
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x460
        float NavmeshQueryHorizontalRadius{}; // 0x468
        float NavmeshQueryVerticalUpRadius{}; // 0x46C
        float NavmeshQueryVerticalDownRadius{}; // 0x470
        float NavmeshQueryOffMeshMaxRadius{}; // 0x474
        UCreature_PathFollowingComponent* CreaturePathFollowingComp{}; // 0x478
        UCreatureUtilityContext* CreatureUtilityContext{}; // 0x480
        uint8 padding_2[0x8]{}; // 0x488

        // Functions.
    };


}
