#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ChaosCaching/ParticleTransformTrack.hpp>
#include <UE4SS_SDK/Script/Engine/RichCurve.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPerParticleCacheData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FPerParticleCacheData& operator=(const FPerParticleCacheData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FParticleTransformTrack TransformData{}; // 0x0
        TMap<FName, FRichCurve> CurveData{}; // 0x48

        // Functions.
    };


}
