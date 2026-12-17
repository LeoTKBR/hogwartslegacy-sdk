#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ChaosCaching/CacheEventTrack.hpp>
#include <UE4SS_SDK/Script/ChaosCaching/CacheSpawnableTemplate.hpp>
#include <UE4SS_SDK/Script/ChaosCaching/PerParticleCacheData.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/RichCurve.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x1A0 (unaligned: 0x1A0, alignment: 0x10)
    class RC_UE4SS_SDK_API UChaosCache : public RC::Unreal::UObject
    {
    public:
        // Properties.
        float RecordedDuration{}; // 0x28
        uint32 NumRecordedFrames{}; // 0x2C
        TArray<int32> TrackToParticle{}; // 0x30
        TArray<FPerParticleCacheData> ParticleTracks{}; // 0x40
        TMap<FName, FRichCurve> CurveData{}; // 0x50
        TMap<FName, FCacheEventTrack> EventTracks{}; // 0xA0
        FCacheSpawnableTemplate Spawnable{}; // 0xF0
        FGuid AdapterGuid{}; // 0x160
        int32 Version{}; // 0x170
        uint8 padding_1[0x2C]{}; // 0x174

        // Functions.
    };


}
