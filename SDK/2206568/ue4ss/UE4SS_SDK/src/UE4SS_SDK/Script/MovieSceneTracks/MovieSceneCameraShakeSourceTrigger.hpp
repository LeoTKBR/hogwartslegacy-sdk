#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/Engine/ECameraShakePlaySpace.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UCameraShakeBase;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneCameraShakeSourceTrigger
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FMovieSceneCameraShakeSourceTrigger& operator=(const FMovieSceneCameraShakeSourceTrigger& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<UCameraShakeBase> ShakeClass{}; // 0x0
        float PlayScale{}; // 0x8
        ECameraShakePlaySpace PlaySpace{}; // 0xC
        uint8 padding_1[0x3]{}; // 0xD
        FRotator UserDefinedPlaySpace{}; // 0x10
        uint8 padding_2[0x4]{}; // 0x1C

        // Functions.
    };


}
