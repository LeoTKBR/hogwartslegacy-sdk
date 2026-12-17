#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/FXEnd.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2Handle.hpp>

namespace WSDK
{
    class UMultiFX2_Base;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2End_Fadeout : public WSDK::UFXEnd
    {
    public:
        // Properties.
        float FadeOutTime{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C

        // Functions.
        void EndFade(FMultiFX2Handle InHandle, UMultiFX2_Base* FXBase)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFX2End_Fadeout:EndFade", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint64, InHandle.Handle, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FXBase, UMultiFX2_Base*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
