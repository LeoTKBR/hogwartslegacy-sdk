#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/FXFilter.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMultiFXCompare.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMultiFXPropertyOwner.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMultiFXVectorExtension.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXFilter_ValuePropertyCompare : public WSDK::UFXFilter
    {
    public:
        // Properties.
        EMultiFXPropertyOwner PropertyOwner{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        FName Name{}; // 0x34
        EMultiFXCompare Condition{}; // 0x3C
        uint8 padding_2[0x3]{}; // 0x3D
        float Value{}; // 0x40
        EMultiFXVectorExtension VectorUsage{}; // 0x44
        uint8 padding_3[0x3]{}; // 0x45

        // Functions.
    };


}
