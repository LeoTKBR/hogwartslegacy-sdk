#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/Ambulatory_MovementComponent.hpp>

namespace WSDK
{
    // Super Size: 0xFB0
    // Size: 0xFF0 (unaligned: 0xFF0, alignment: 0x10)
    class RC_UE4SS_SDK_API UNPC_MovementComponent : public WSDK::UAmbulatory_MovementComponent
    {
    public:
        // Properties.
        bool bUseConfinedRotationMode{}; // 0xFA8
        bool bIncludeRootCapsuleInMultiCapsuleSweeps{}; // 0xFA9
        uint8 padding_1[0x46]{}; // 0xFAA

        // Functions.
    };


}
