#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DamageOverTime.hpp>

namespace WSDK
{
    // Super Size: 0x1C8
    // Size: 0x1D8 (unaligned: 0x1D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCrucioComponent : public WSDK::UDamageOverTime
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x1C8

        // Functions.
        void SetupDelegate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CrucioComponent:SetupDelegate", 0)
            UE_CALL_FUNCTION()
        }
    };


}
