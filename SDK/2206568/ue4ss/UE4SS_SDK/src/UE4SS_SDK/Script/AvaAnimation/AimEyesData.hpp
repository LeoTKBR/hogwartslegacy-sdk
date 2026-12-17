#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAimEyesData : public WSDK::UDataAsset
    {
    public:
        // Properties.
        float LookSmoothness{}; // 0x30
        float MinTimeForInitialCentralFocus{}; // 0x34
        float MaxTimeForInitialCentralFocus{}; // 0x38
        float MinTimeBetweenLookDir{}; // 0x3C
        float MaxTimeBetweenLookDir{}; // 0x40
        float MinTimeBetweenBlinks{}; // 0x44
        float MaxTimeBetweenBlinks{}; // 0x48
        float DoubleBlinkProbability{}; // 0x4C
        FRuntimeFloatCurve BlinkCurve{}; // 0x50
        FRuntimeFloatCurve DoubleBlinkCurve{}; // 0xD8
        float PupilAxisOffset{}; // 0x160
        float MinTimeBetweenMicroLook{}; // 0x164
        float MaxTimeBetweenMicroLook{}; // 0x168
        bool bUseRandomTargetIfNoCurrentTarget{}; // 0x16C
        uint8 padding_1[0x3]{}; // 0x16D
        float MinRandomTargetTime{}; // 0x170
        float MaxRandomTargetTime{}; // 0x174
        float MaxYawRandomTarget{}; // 0x178
        float MaxPitchRandomTarget{}; // 0x17C
        float MinRandomTargetDistance{}; // 0x180
        float MaxRandomTargetDistance{}; // 0x184
        float CentralFocusWeight{}; // 0x188
        float InternalMemoryWeight{}; // 0x18C
        float AuditoryMemoryWeight{}; // 0x190
        float EmotionalMemoryWeight{}; // 0x194
        float VisualConstructionWeight{}; // 0x198
        float AuditoryConstructionWeight{}; // 0x19C
        float BodySensationRecallWeight{}; // 0x1A0
        float SmellWeight{}; // 0x1A4
        float TasteWeight{}; // 0x1A8
        uint8 padding_2[0x4]{}; // 0x1AC

        // Functions.
    };


}
