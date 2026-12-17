#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDynamicParam.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvQueryHightlightMode.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvQueryRunMode.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvNamedValue.hpp>
#include <UE4SS_SDK/Script/Engine/Character.hpp>
#include <UE4SS_SDK/Script/Engine/NavAgentProperties.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UEnvQuery;

    // Super Size: 0x4E0
    // Size: 0x570 (unaligned: 0x570, alignment: 0x10)
    class RC_UE4SS_SDK_API AEQSTestingPawn : public WSDK::ACharacter
    {
    public:
        // Properties.
        UEnvQuery* QueryTemplate{}; // 0x4E0
        TArray<FEnvNamedValue> QueryParams{}; // 0x4E8
        TArray<FAIDynamicParam> QueryConfig{}; // 0x4F8
        float TimeLimitPerStep{}; // 0x508
        int32 StepToDebugDraw{}; // 0x50C
        EEnvQueryHightlightMode HighlightMode{}; // 0x510
        uint8 padding_1[0x3]{}; // 0x511
        uint8 bDrawLabels : 1{}; // 0x514 (0x1)
        uint8 bDrawFailedItems : 1{}; // 0x514 (0x2)
        uint8 bReRunQueryOnlyOnFinishedMove : 1{}; // 0x514 (0x4)
        uint8 bShouldBeVisibleInGame : 1{}; // 0x514 (0x8)
        uint8 bTickDuringGame : 1{}; // 0x514 (0x10)
        uint8 padding_2 : 1{}; // 0x514 (0x20)
        uint8 padding_3 : 1{}; // 0x514 (0x40)
        uint8 padding_4 : 1{}; // 0x514 (0x80)
        uint8 padding_5[0x3]{}; // 0x515
        TEnumAsByte<EEnvQueryRunMode::Type> QueryingMode{}; // 0x518
        uint8 padding_6[0x7]{}; // 0x519
        FNavAgentProperties NavAgentProperties{}; // 0x520
        uint8 padding_7[0x20]{}; // 0x550

        // Functions.
    };


}
