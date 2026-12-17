#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblStartPositionGetter.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblStartPositionGetter_Protego : public WSDK::UAblStartPositionGetter
    {
    public:
        // Properties.
        int32 ImpactFrame{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C

        // Functions.
    };


}
