#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumeInfo.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLerpVolumeInterpolantInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FLerpVolumeInterpolantInfo& operator=(const FLerpVolumeInterpolantInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        FLerpVolumeInfo Volume{}; // 0x8
        FVector Pos{}; // 0x48
        float Depth{}; // 0x54
        float DepthBlend{}; // 0x58
        float DomainWeightBlend{}; // 0x5C
        float FinalBlend{}; // 0x60
        bool bIsCamera{}; // 0x64
        uint8 padding_2[0x3]{}; // 0x65

        // Functions.
    };


}
