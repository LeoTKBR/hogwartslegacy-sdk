#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2_Filtered.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UCameraShakeBase;

    // Super Size: 0x68
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_CameraShake : public WSDK::UMultiFX2_Filtered
    {
    public:
        // Properties.
        TSubclassOf<UCameraShakeBase> CameraShake{}; // 0x68
        float InnerRadius{}; // 0x70
        float OuterRadius{}; // 0x74
        float Falloff{}; // 0x78
        bool bOrientShakeTowardsEpicenter{}; // 0x7C
        uint8 padding_1[0x3]{}; // 0x7D

        // Functions.
    };


}
