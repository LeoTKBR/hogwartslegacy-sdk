#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/RootMotionModifierProperties.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/ECustomInterpType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifierProperties_Telescope : public WSDK::URootMotionModifierProperties
    {
    public:
        // Properties.
        FVector Offset{}; // 0x30
        TEnumAsByte<ECustomInterpType::Type> InterpType{}; // 0x3C
        uint8 padding_1[0x3]{}; // 0x3D
        float InterpSpeed{}; // 0x40
        float InterpTime{}; // 0x44

        // Functions.
    };


}
