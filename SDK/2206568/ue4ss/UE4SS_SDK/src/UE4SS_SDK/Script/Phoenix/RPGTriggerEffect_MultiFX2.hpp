#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_Base.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMultiFX2_Base;

    // Super Size: 0x40
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_MultiFX2 : public WSDK::URPGTriggerEffect_Base
    {
    public:
        // Properties.
        TArray<UMultiFX2_Base*> FX2{}; // 0x40
        uint8 padding_1[0x8]{}; // 0x50

        // Functions.
    };


}
