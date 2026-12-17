#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMeshActor.hpp>
#include <UE4SS_SDK/Script/PhoenixSignificanceManager/ESignificanceBiasEnum.hpp>

namespace WSDK
{
    // Super Size: 0x258
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API APhoenixBudgetedStaticMeshActor : public WSDK::AStaticMeshActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x258
        ESignificanceBiasEnum DefaultSignificanceBias{}; // 0x260
        bool bAllowRegistrationWithSignificanceManager{}; // 0x261
        uint8 padding_2[0x6]{}; // 0x262

        // Functions.
    };


}
