#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAnimSequence;
    class UDataTable;
    class UObject;

    // Super Size: 0x10
    // Size: 0x210 (unaligned: 0x210, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FAnimNode_MotionMatcher : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x210;
        }

        FAnimNode_MotionMatcher& operator=(const FAnimNode_MotionMatcher& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UDataTable* PoseTable{}; // 0x10
        TArray<UAnimSequence*> IdleAnimations{}; // 0x18
        UObject* GoalDelegate{}; // 0x28
        float Responsiveness{}; // 0x30
        float BonusForSameMotion{}; // 0x34
        float BlendDuration{}; // 0x38
        bool bAnimationDrivesPill{}; // 0x3C
        bool bAlignRootDirection{}; // 0x3D
        bool bStrideWarping{}; // 0x3E
        bool bHoldFootPositionWhenPlanted{}; // 0x3F
        bool ShowGoal{}; // 0x40
        bool ShowTrail{}; // 0x41
        bool ShowBestPath{}; // 0x42
        bool ShowFeet{}; // 0x43
        bool ShowVelocity{}; // 0x44
        bool ShowCapsuleVsAnimation{}; // 0x45
        uint8 padding_1[0x2]{}; // 0x46
        float CandidatesToDrawPerFrame{}; // 0x48
        float TimeToHoldEachCandidate{}; // 0x4C
        UAnimSequence* CurrentAnimSequence{}; // 0x50
        uint8 padding_2[0x1B8]{}; // 0x58

        // Functions.
    };


}
