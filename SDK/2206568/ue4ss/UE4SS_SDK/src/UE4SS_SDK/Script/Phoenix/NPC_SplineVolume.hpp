#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_Volume.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class ANPC_Spline;

    // Super Size: 0x2A8
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x8)
    class RC_UE4SS_SDK_API ANPC_SplineVolume : public WSDK::ANPC_Volume
    {
    public:
        // Properties.
        TArray<ANPC_Spline*> SplineList{}; // 0x2A8
        bool bIdle{}; // 0x2B8
        uint8 padding_1[0x3]{}; // 0x2B9
        float IdleInterval{}; // 0x2BC
        float IdleIntervalDeviation{}; // 0x2C0
        float VolumeMoveScale{}; // 0x2C4
        bool bApplyVolumeSpeed{}; // 0x2C8
        uint8 padding_2[0x3]{}; // 0x2C9
        float MinVolumeSpeed{}; // 0x2CC
        float MaxVolumeSpeed{}; // 0x2D0
        bool bChangeSpeed{}; // 0x2D4
        uint8 padding_3[0x3]{}; // 0x2D5
        float MinSpeed{}; // 0x2D8
        float MaxSpeed{}; // 0x2DC
        bool bChangeScurrySpeed{}; // 0x2E0
        uint8 padding_4[0x3]{}; // 0x2E1
        float ScurryMinSpeed{}; // 0x2E4
        float ScurryMaxSpeed{}; // 0x2E8
        uint8 padding_5[0x4]{}; // 0x2EC

        // Functions.
    };


}
