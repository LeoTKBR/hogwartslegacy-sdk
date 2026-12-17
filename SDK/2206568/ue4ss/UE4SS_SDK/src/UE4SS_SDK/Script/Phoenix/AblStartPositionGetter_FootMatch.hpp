#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblStartPositionGetter.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblStartPositionGetter_FootMatch : public WSDK::UAblStartPositionGetter
    {
    public:
        // Properties.
        FVector FootPositionWeight{}; // 0x28
        FVector FootVelocityWeight{}; // 0x34
        float MinStartTime{}; // 0x40
        float MaxStartTime{}; // 0x44
        float SourceTimeOffset{}; // 0x48
        uint8 padding_1[0x4]{}; // 0x4C

        // Functions.
    };


}
