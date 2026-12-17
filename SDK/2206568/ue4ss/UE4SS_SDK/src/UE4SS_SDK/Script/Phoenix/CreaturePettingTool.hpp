#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureInteractionTool.hpp>

namespace WSDK
{
    // Super Size: 0x450
    // Size: 0x450 (unaligned: 0x450, alignment: 0x8)
    class RC_UE4SS_SDK_API ACreaturePettingTool : public WSDK::ACreatureInteractionTool
    {
    public:
        // Properties.

        // Functions.
        void RemoveAimAtTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreaturePettingTool:RemoveAimAtTarget", 0)
            UE_CALL_FUNCTION()
        }
        void AddAimAtTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreaturePettingTool:AddAimAtTarget", 0)
            UE_CALL_FUNCTION()
        }
    };


}
