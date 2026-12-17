#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationStructureBase.hpp>

namespace WSDK
{
    class UOdcAuthoredObstacleSetupComponent;
    class UOdcObstacleComponent;
    class UPhysicalResponseComponent;
    class USceneComponent;
    class UTransformationFxInfoComponent;

    // Super Size: 0x2A8
    // Size: 0x310 (unaligned: 0x310, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Sanc_Alcove_02_Parent_C : public WSDK::ATransfigurationStructureBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2A8
        UTransformationFxInfoComponent* TransformationFxInfo{}; // 0x2B0
        UPhysicalResponseComponent* PhysicalResponse{}; // 0x2B8
        UPhysicalResponseComponent* PhysicalResponse1{}; // 0x2C0
        USceneComponent* Alcove_Plinth{}; // 0x2C8
        USceneComponent* Alcove_Statue{}; // 0x2D0
        USceneComponent* Alcove_Base_R{}; // 0x2D8
        USceneComponent* Alcove_Base_L{}; // 0x2E0
        USceneComponent* Alcove_Arch_R{}; // 0x2E8
        USceneComponent* Alcove_Arch_L{}; // 0x2F0
        UOdcAuthoredObstacleSetupComponent* OdcAuthoredObstacleSetup{}; // 0x2F8
        UOdcObstacleComponent* OdcObstacle{}; // 0x300
        USceneComponent* DefaultSceneRoot{}; // 0x308

        // Functions.
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Structures/BP_Sanc_Alcove_02_Parent.BP_Sanc_Alcove_02_Parent_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_Sanc_Alcove_02_Parent(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Structures/BP_Sanc_Alcove_02_Parent.BP_Sanc_Alcove_02_Parent_C:ExecuteUbergraph_BP_Sanc_Alcove_02_Parent", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
