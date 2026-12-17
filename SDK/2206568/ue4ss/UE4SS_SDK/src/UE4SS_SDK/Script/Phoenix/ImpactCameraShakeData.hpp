#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UCameraShakeBase;
    class UForceFeedbackEffect;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FImpactCameraShakeData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FImpactCameraShakeData& operator=(const FImpactCameraShakeData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<UCameraShakeBase> CameraShake{}; // 0x0
        float InnerRadius{}; // 0x8
        float OuterRadius{}; // 0xC
        float Falloff{}; // 0x10
        uint8 bOrientShakeTowardsEpicenter : 1{}; // 0x14 (0x1)
        uint8 padding_1 : 1{}; // 0x14 (0x2)
        uint8 padding_2 : 1{}; // 0x14 (0x4)
        uint8 padding_3 : 1{}; // 0x14 (0x8)
        uint8 padding_4 : 1{}; // 0x14 (0x10)
        uint8 padding_5 : 1{}; // 0x14 (0x20)
        uint8 padding_6 : 1{}; // 0x14 (0x40)
        uint8 padding_7 : 1{}; // 0x14 (0x80)
        uint8 padding_8[0x3]{}; // 0x15
        UForceFeedbackEffect* ForceFeedbackEffect{}; // 0x18

        // Functions.
    };


}
