#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_MobilityTurnAssistStartMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_TurnInPlaceUberData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemy_TurnInPlaceData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FEnemy_TurnInPlaceData& operator=(const FEnemy_TurnInPlaceData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Cooldown{}; // 0x0
        float IgnoreCooldownAngle{}; // 0x4
        float StartAngleTolerance{}; // 0x8
        bool bFixedBlendspaceAngle{}; // 0xC
        uint8 padding_1[0x3]{}; // 0xD
        int32 SupportedBlendspaceAngles{}; // 0x10
        ENPC_MobilityTurnAssistStartMode StartMode{}; // 0x14
        uint8 padding_2[0x3]{}; // 0x15
        float DelayedStartTime{}; // 0x18
        uint8 padding_3[0x4]{}; // 0x1C
        TArray<FEnemy_TurnInPlaceUberData> ContextList{}; // 0x20
        uint8 padding_4[0x8]{}; // 0x30

        // Functions.
    };


}
