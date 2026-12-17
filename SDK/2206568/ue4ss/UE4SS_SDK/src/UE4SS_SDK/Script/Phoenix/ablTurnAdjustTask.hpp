#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>

namespace WSDK
{
    class UTurnAdjust_TargetDirectionGetter;

    // Super Size: 0x70
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UablTurnAdjustTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        float m_MaxAdjustAngle{}; // 0x70
        bool m_TrackTarget{}; // 0x74
        uint8 padding_1[0x3]{}; // 0x75
        FAlphaBlend m_Blend{}; // 0x78
        UTurnAdjust_TargetDirectionGetter* m_TargetDirectionGetter{}; // 0xA8
        float m_YawOffset{}; // 0xB0
        bool m_bOverrideRootMotionLookAheadTime{}; // 0xB4
        uint8 padding_2[0x3]{}; // 0xB5
        float m_RootMotionLookAheadTime{}; // 0xB8
        bool m_bUseTaskEndTime{}; // 0xBC
        bool bGuaranteeOnTargetAtTaskEnd{}; // 0xBD
        bool m_bDebugDraw{}; // 0xBE
        uint8 padding_3[0x1]{}; // 0xBF

        // Functions.
    };


}
