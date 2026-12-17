#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/FXUpdate.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2Handle.hpp>

namespace WSDK
{
    class UMultiFX2_Base;
    class UWorld;

    // Super Size: 0x28
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXUpdate_Timed : public WSDK::UFXUpdate
    {
    public:
        // Properties.
        float Duration{}; // 0x28
        bool bForceKill{}; // 0x2C
        uint8 padding_1[0x3]{}; // 0x2D
        UWorld* World{}; // 0x30
        uint8 padding_2[0x50]{}; // 0x38

        // Functions.
        void DeactivateFX(FMultiFX2Handle InHandle, UMultiFX2_Base* FXBase)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FXUpdate_Timed:DeactivateFX", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint64, InHandle.Handle, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FXBase, UMultiFX2_Base*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
