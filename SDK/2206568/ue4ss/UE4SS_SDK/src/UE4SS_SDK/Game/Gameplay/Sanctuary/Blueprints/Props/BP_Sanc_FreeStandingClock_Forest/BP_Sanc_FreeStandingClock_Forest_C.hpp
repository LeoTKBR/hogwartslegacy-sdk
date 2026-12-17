#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_FreeStandingClock_Parent/BP_Sanc_FreeStandingClock_Parent_C.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>

namespace WSDK
{
    // Super Size: 0x378
    // Size: 0x380 (unaligned: 0x380, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Sanc_FreeStandingClock_Forest_C : public WSDK::ABP_Sanc_FreeStandingClock_Parent_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x378

        // Functions.
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_FreeStandingClock_Forest.BP_Sanc_FreeStandingClock_Forest_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_Sanc_FreeStandingClock_Forest(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_FreeStandingClock_Forest.BP_Sanc_FreeStandingClock_Forest_C:ExecuteUbergraph_BP_Sanc_FreeStandingClock_Forest", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
