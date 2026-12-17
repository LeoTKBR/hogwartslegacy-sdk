#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/FXFilter.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXFilter_Season : public WSDK::UFXFilter
    {
    public:
        // Properties.
        bool bSummer{}; // 0x30
        bool bFall{}; // 0x31
        bool bWinter{}; // 0x32
        bool bSpring{}; // 0x33
        uint8 padding_1[0x4]{}; // 0x34

        // Functions.
    };


}
