#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_TargetSense_DisillusionmentScale.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_TargetSense_FOV.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_TargetSense_LOS.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_TargetSense_Remember.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_TargetSense_TAS.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x238 (unaligned: 0x238, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemy_TargetSense
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x238;
        }

        FEnemy_TargetSense& operator=(const FEnemy_TargetSense& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bOverrideLOS{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FEnemy_TargetSense_LOS LOS{}; // 0x4
        bool bOverrideFOV{}; // 0x20
        uint8 padding_2[0x3]{}; // 0x21
        FEnemy_TargetSense_FOV FOV{}; // 0x24
        FEnemy_TargetSense_DisillusionmentScale DisillusionmentScale{}; // 0x1E0
        bool bOverrideRemember{}; // 0x1E4
        uint8 padding_3[0x3]{}; // 0x1E5
        FEnemy_TargetSense_Remember Remember{}; // 0x1E8
        bool bOverrideTAS{}; // 0x1F8
        uint8 padding_4[0x7]{}; // 0x1F9
        FEnemy_TargetSense_TAS TAS{}; // 0x200
        bool bOverrideEvaluateDist{}; // 0x228
        uint8 padding_5[0x3]{}; // 0x229
        float EvaluateDist{}; // 0x22C
        float StealthShowBlipDist{}; // 0x230
        uint8 padding_6[0x4]{}; // 0x234

        // Functions.
    };


}
