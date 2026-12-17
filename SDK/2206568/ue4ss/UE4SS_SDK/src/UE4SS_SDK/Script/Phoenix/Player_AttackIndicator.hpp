#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2Handle.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMultiFX2_Base;

    // Super Size: 0x248
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API APlayer_AttackIndicator : public WSDK::AActor
    {
    public:
        // Properties.
        TArray<UMultiFX2_Base*> ParryableBeamFX2{}; // 0x248
        TArray<UMultiFX2_Base*> UnblockableBeamFX2{}; // 0x258
        TArray<UMultiFX2_Base*> PerfectParryBeamFX2{}; // 0x268
        bool bBeamGoesAttackerToTarget{}; // 0x278
        uint8 padding_1[0x2F]{}; // 0x279

        // Functions.
        void ReceivePerfectParry(FMultiFX2Handle InParraybleFX2Handle, FMultiFX2Handle InPerfectParryFX2Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Player_AttackIndicator:ReceivePerfectParry", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint64, InParraybleFX2Handle.Handle, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint64, InPerfectParryFX2Handle.Handle, 0x8, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveIndicatorStop(bool bIsParryIndicator, bool bIsUnblockableIndicator, FMultiFX2Handle InFX2Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Player_AttackIndicator:ReceiveIndicatorStop", 16)
            UE_COPY_PROPERTY_CUSTOM(bIsParryIndicator, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIsUnblockableIndicator, bool, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint64, InFX2Handle.Handle, 0x8, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveIndicatorStart(bool bIsParryIndicator, bool bIsUnblockableIndicator, FMultiFX2Handle InFX2Handle, float InEstimatedTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Player_AttackIndicator:ReceiveIndicatorStart", 20)
            UE_COPY_PROPERTY_CUSTOM(bIsParryIndicator, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIsUnblockableIndicator, bool, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint64, InFX2Handle.Handle, 0x8, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InEstimatedTime, float, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
