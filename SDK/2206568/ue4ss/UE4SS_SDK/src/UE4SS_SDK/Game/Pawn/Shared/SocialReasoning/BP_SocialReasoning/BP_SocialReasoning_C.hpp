#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialReasoning.hpp>

namespace WSDK
{
    class USceneComponent;
    class UStationArchitectComponent;

    // Super Size: 0x530
    // Size: 0x540 (unaligned: 0x540, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_SocialReasoning_C : public WSDK::ASocialReasoning
    {
    public:
        // Properties.
        UStationArchitectComponent* StationArchitect{}; // 0x530
        USceneComponent* DefaultSceneRoot{}; // 0x538

        // Functions.
    };


}
