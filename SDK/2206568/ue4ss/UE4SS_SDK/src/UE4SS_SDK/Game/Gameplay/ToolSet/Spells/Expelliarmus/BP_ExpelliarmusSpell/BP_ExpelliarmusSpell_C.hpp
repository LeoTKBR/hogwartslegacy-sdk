#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ExpelliarmusSpellTool.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x8C0
    // Size: 0x8C8 (unaligned: 0x8C8, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_ExpelliarmusSpell_C : public WSDK::AExpelliarmusSpellTool
    {
    public:
        // Properties.
        USceneComponent* DefaultSceneRoot{}; // 0x8C0

        // Functions.
    };


}
