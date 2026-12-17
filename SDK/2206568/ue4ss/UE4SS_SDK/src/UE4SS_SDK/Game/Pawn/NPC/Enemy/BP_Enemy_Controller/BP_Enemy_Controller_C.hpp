#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_Controller.hpp>

namespace WSDK
{
    class APawn;

    // Super Size: 0x460
    // Size: 0x468 (unaligned: 0x468, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Enemy_Controller_C : public WSDK::AEnemy_Controller
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x460

        // Functions.
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BP_Enemy_Controller.BP_Enemy_Controller_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ReceivePossess(APawn* PossessedPawn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BP_Enemy_Controller.BP_Enemy_Controller_C:ReceivePossess", 8)
            UE_COPY_PROPERTY_CUSTOM(PossessedPawn, APawn*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_Enemy_Controller(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Enemy/BP_Enemy_Controller.BP_Enemy_Controller_C:ExecuteUbergraph_BP_Enemy_Controller", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
