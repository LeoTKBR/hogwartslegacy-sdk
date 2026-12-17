#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IMotionMatcherBPInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        UObject* GetGoalDelegate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.MotionMatcherBPInterface:GetGoalDelegate", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UObject*, 0x0)
        }
    };


}
