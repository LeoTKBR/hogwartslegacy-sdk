#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Base_Character.hpp>

namespace WSDK
{
    class UBipedStateComponent;
    class UFacialComponent;

    // Super Size: 0x1750
    // Size: 0x1760 (unaligned: 0x1760, alignment: 0x10)
    class RC_UE4SS_SDK_API ABiped_Lightweight : public WSDK::ABase_Character
    {
    public:
        // Properties.
        UFacialComponent* FacialComponent{}; // 0x1750
        UBipedStateComponent* ObjectStateComponent{}; // 0x1758

        // Functions.
    };


}
