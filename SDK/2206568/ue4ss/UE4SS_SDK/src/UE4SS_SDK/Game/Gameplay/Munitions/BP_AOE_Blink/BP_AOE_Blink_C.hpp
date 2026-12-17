#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionType_AOE.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x430
    // Size: 0x438 (unaligned: 0x438, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_AOE_Blink_C : public WSDK::AMunitionType_AOE
    {
    public:
        // Properties.
        USceneComponent* DefaultSceneRoot{}; // 0x430

        // Functions.
    };


}
