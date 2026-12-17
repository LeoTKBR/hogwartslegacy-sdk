#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>

namespace WSDK
{
    class UCurveVector;

    // Super Size: 0x30
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UObjectScalingData : public WSDK::UDataAsset
    {
    public:
        // Properties.
        uint8 bGrowable : 1{}; // 0x30 (0x1)
        uint8 bShrinkable : 1{}; // 0x30 (0x2)
        uint8 padding_1 : 1{}; // 0x30 (0x4)
        uint8 padding_2 : 1{}; // 0x30 (0x8)
        uint8 padding_3 : 1{}; // 0x30 (0x10)
        uint8 padding_4 : 1{}; // 0x30 (0x20)
        uint8 padding_5 : 1{}; // 0x30 (0x40)
        uint8 padding_6 : 1{}; // 0x30 (0x80)
        uint8 padding_7[0x7]{}; // 0x31
        UCurveVector* CurveScaleLarger{}; // 0x38
        UCurveVector* CurveScaleLargerOffset{}; // 0x40
        UCurveVector* CurveScaleLargerRotation{}; // 0x48
        UCurveVector* RestoreCurveScaleLarger{}; // 0x50
        UCurveVector* RestoreCurveScaleLargerOffset{}; // 0x58
        UCurveVector* RestoreCurveScaleLargerRotation{}; // 0x60
        UCurveVector* CurveScaleSmaller{}; // 0x68
        UCurveVector* CurveScaleSmallerOffset{}; // 0x70
        UCurveVector* CurveScaleSmallerRotation{}; // 0x78
        UCurveVector* RestoreCurveScaleSmaller{}; // 0x80
        UCurveVector* RestoreCurveScaleSmallerOffset{}; // 0x88
        UCurveVector* RestoreCurveScaleSmallerRotation{}; // 0x90

        // Functions.
    };


}
