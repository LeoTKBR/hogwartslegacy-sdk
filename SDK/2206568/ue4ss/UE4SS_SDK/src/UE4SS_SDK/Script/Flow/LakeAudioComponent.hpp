#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkComponent.hpp>
#include <UE4SS_SDK/Script/Flow/LakeAudioSamplePoint.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x620
    // Size: 0x640 (unaligned: 0x640, alignment: 0x10)
    class RC_UE4SS_SDK_API ULakeAudioComponent : public WSDK::UAkComponent
    {
    public:
        // Properties.
        int32 MaxNumAudioPoints{}; // 0x618
        float PointSpacing{}; // 0x61C
        uint8 padding_1[0x8]{}; // 0x620
        TArray<FLakeAudioSamplePoint> SamplePoints{}; // 0x628
        uint8 padding_2[0x8]{}; // 0x638

        // Functions.
    };


}
