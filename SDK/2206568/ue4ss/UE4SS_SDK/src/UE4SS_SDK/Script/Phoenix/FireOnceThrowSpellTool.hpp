#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FireOnceSpellTool.hpp>

namespace WSDK
{
    // Super Size: 0x870
    // Size: 0x890 (unaligned: 0x890, alignment: 0x8)
    class RC_UE4SS_SDK_API AFireOnceThrowSpellTool : public WSDK::AFireOnceSpellTool
    {
    public:
        // Properties.
        bool bShowDebug{}; // 0x870
        uint8 padding_1[0x3]{}; // 0x871
        float BasePhysicsImpulse{}; // 0x874
        float MassScaledPhysicsImpulse{}; // 0x878
        float MaxVelocity{}; // 0x87C
        float ThrowAngleZ{}; // 0x880
        float TargetingPercent{}; // 0x884
        float TargetHalfAngleXY{}; // 0x888
        float TargetHalfAngleZ{}; // 0x88C

        // Functions.
    };


}
