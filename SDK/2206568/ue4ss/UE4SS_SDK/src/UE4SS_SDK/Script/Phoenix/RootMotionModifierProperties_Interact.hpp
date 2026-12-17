#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/RootMotionModifierProperties.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ETargetID.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInteractUseTargetTracker.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class URootMotionModProperties_Interact;

    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifierProperties_Interact : public WSDK::URootMotionModifierProperties
    {
    public:
        // Properties.
        EInteractUseTargetTracker UseTargetTracker{}; // 0x30
        bool bUseActorFromTracker{}; // 0x31
        TEnumAsByte<ETargetID::Type> SpecificTargetID{}; // 0x32
        uint8 padding_1[0x5]{}; // 0x33
        URootMotionModProperties_Interact* Properties{}; // 0x38

        // Functions.
    };


}
