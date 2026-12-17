#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblStartPositionGetter.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblStartPositionGetter_TimeMatch : public WSDK::UAblStartPositionGetter
    {
    public:
        // Properties.
        bool bOnlyTimeMatchIfAnimInstanceAgrees{}; // 0x28
        bool bSetFixedDirectionForTurnAssist{}; // 0x29
        uint8 padding_1[0x6]{}; // 0x2A

        // Functions.
    };


}
