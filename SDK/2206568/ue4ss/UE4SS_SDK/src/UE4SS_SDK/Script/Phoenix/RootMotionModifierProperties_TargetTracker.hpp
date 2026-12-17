#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/RootMotionModifierProperties.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ETargetID.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERootMotionModTargetType.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/ECustomInterpType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifierProperties_TargetTracker : public WSDK::URootMotionModifierProperties
    {
    public:
        // Properties.
        ERootMotionModTargetType TargetType{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        FVector Offset{}; // 0x34
        bool bGetActorFromTracker{}; // 0x40
        TEnumAsByte<ETargetID::Type> GetActorFromTargetID{}; // 0x41
        TEnumAsByte<ECustomInterpType::Type> InterpType{}; // 0x42
        uint8 padding_2[0x1]{}; // 0x43
        float InterpSpeed{}; // 0x44

        // Functions.
    };


}
