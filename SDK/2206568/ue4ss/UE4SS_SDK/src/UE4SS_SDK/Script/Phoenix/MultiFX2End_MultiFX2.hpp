#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/FXEnd.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMultiFX2_Base;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2End_MultiFX2 : public WSDK::UFXEnd
    {
    public:
        // Properties.
        TArray<UMultiFX2_Base*> endFX{}; // 0x28

        // Functions.
    };


}
