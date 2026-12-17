#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EWorldCalcSceneViewType.hpp>
#include <UE4SS_SDK/Script/GetCamera/PostProcessSettingsWeak.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x680 (unaligned: 0x680, alignment: 0x10)
    struct RC_UE4SS_SDK_API FCalcViewInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x680;
        }

        FCalcViewInfo& operator=(const FCalcViewInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPostProcessSettingsWeak PostProcessSettings{}; // 0x0
        TWeakObjectPtr<AActor> ViewActor{}; // 0x630
        uint32 UniqueId{}; // 0x638
        int32 PlayerIndex{}; // 0x63C
        int32 ViewIndex{}; // 0x640
        FVector ViewLocation{}; // 0x644
        FRotator ViewRotation{}; // 0x650
        float FOV{}; // 0x65C
        float DesiredFOV{}; // 0x660
        float LastEyeAdaptationExposure{}; // 0x664
        float LastAverageSceneLuminance{}; // 0x668
        float PreExposure{}; // 0x66C
        uint32 FrameNumber{}; // 0x670
        EWorldCalcSceneViewType ViewType{}; // 0x674
        uint8 padding_1[0xB]{}; // 0x675

        // Functions.
    };


}
