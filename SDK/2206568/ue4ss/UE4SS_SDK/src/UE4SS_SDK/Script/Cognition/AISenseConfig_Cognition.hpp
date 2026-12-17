#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AISenseConfig.hpp>
#include <UE4SS_SDK/Script/ControlMapper/InputContextWithType.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerEffectName.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCogGroupBestTargetProcess;

    // Super Size: 0x48
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISenseConfig_Cognition : public WSDK::UAISenseConfig
    {
    public:
        // Properties.
        bool bStartActive{}; // 0x48
        uint8 padding_1[0x7]{}; // 0x49
        TArray<FInputContextWithType> LogicContexts{}; // 0x50
        TArray<UCogGroupBestTargetProcess*> BestTargetProcesses{}; // 0x60
        bool bStencilPerceivedTarget{}; // 0x70
        uint8 padding_2[0x3]{}; // 0x71
        FStencilManagerEffectName StencilEffect{}; // 0x74
        FStencilManagerEffectName StencilOwnedEffect{}; // 0x7C
        uint8 padding_3[0x4]{}; // 0x84

        // Functions.
    };


}
