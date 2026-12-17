#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorLookAtBase.hpp>

namespace WSDK
{
    class UCameraStackSecondaryTargetGetter;

    // Super Size: 0x290
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorLookAt : public WSDK::UCameraStackBehaviorLookAtBase
    {
    public:
        // Properties.
        UCameraStackSecondaryTargetGetter* LookAtTarget{}; // 0x290

        // Functions.
    };


}
