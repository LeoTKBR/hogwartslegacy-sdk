#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MunitionType_AOE_MultiFX.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x660
    // Size: 0x668 (unaligned: 0x668, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_AOE_FinisherExplode_C : public WSDK::AMunitionType_AOE_MultiFX
    {
    public:
        // Properties.
        USceneComponent* DefaultSceneRoot{}; // 0x660

        // Functions.
    };


}
