#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimatedLights/AnimatedLightExtraParameter.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x1C
    // Size: 0x54 (unaligned: 0x54, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAnimatedLightExtraParameterRuntime : public WSDK::FAnimatedLightExtraParameter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x54;
        }

        FAnimatedLightExtraParameterRuntime& operator=(const FAnimatedLightExtraParameterRuntime& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<UObject> Owner{}; // 0x1C
        FLinearColor LastValue{}; // 0x24
        FLinearColor UnaffectedValue{}; // 0x34
        float DistanceSquaredMetersSuspend{}; // 0x44
        float DistanceSquaredMetersNear{}; // 0x48
        int32 SleepFrames{}; // 0x4C
        bool bUnaffectedValueValid{}; // 0x50
        uint8 padding_1[0x3]{}; // 0x51

        // Functions.
    };


}
