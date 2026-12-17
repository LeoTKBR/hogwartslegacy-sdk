#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/FeatureVector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    class ACharacter;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IMotionMatcherGoalInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        bool UpdateGoal(ACharacter* Character, FFeatureVector& Goal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.MotionMatcherGoalInterface:UpdateGoal", 153)
            UE_COPY_PROPERTY_CUSTOM(Character, ACharacter*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Goal, FFeatureVector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x98)
        }
        bool InitializeGoal(FFeatureVector& Goal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.MotionMatcherGoalInterface:InitializeGoal", 145)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Goal, FFeatureVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x90)
        }
    };


}
