#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathFloatBase.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_MathFloatLawOfCosine : public WSDK::FRigUnit_MathFloatBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FRigUnit_MathFloatLawOfCosine& operator=(const FRigUnit_MathFloatLawOfCosine& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float A{}; // 0x8
        float b{}; // 0xC
        float C{}; // 0x10
        float AlphaAngle{}; // 0x14
        float BetaAngle{}; // 0x18
        float GammaAngle{}; // 0x1C
        bool bValid{}; // 0x20
        uint8 padding_1[0x7]{}; // 0x21

        // Functions.
    };


}
