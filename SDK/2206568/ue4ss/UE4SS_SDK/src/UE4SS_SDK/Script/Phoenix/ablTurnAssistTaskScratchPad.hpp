#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTaskScratchPad.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>
#include <UE4SS_SDK/Script/Phoenix/TurnAssistTaskEntry.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UablTurnAssistTaskScratchPad : public WSDK::UAblAbilityTaskScratchPad
    {
    public:
        // Properties.
        TArray<FTurnAssistTaskEntry> InProgressTurn{}; // 0x28
        FAlphaBlend TurningBlend{}; // 0x38
        FVector CurrentDirection{}; // 0x68
        FVector DesiredDirection{}; // 0x74
        float FixedDeltaAngle{}; // 0x80
        float ElapsedTime{}; // 0x84

        // Functions.
    };


}
