#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixPlayerController.hpp>

namespace WSDK
{
    // Super Size: 0x9B0
    // Size: 0x9C0 (unaligned: 0x9B8, alignment: 0x10)
    class RC_UE4SS_SDK_API ABP_Phoenix_Player_Controller_C : public WSDK::APhoenixPlayerController
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x9B0

        // Functions.
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_Phoenix_Player_Controller.BP_Phoenix_Player_Controller_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_Phoenix_Player_Controller(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_Phoenix_Player_Controller.BP_Phoenix_Player_Controller_C:ExecuteUbergraph_BP_Phoenix_Player_Controller", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
