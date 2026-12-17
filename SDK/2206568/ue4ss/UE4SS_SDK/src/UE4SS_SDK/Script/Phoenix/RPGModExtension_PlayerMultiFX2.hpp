#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayMods/ModExtension.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2Handle.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMultiFX2_Base;

    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGModExtension_PlayerMultiFX2 : public WSDK::UModExtension
    {
    public:
        // Properties.
        TArray<UMultiFX2_Base*> OnAddFX2{}; // 0x28
        TArray<UMultiFX2_Base*> OnAppliedFX2{}; // 0x38
        bool bOnlyOnFirstApplied{}; // 0x48
        bool bOnlyAllowOneApplied{}; // 0x49
        bool bEndAppliedOnRemoved{}; // 0x4A
        uint8 padding_1[0x5]{}; // 0x4B
        FMultiFX2Handle OnAddHandle{}; // 0x50
        FMultiFX2Handle OnAppliedHandle{}; // 0x58

        // Functions.
    };


}
