#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTaskScratchPad.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/LedgeAssistTaskEntry.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UablLedgeAssistTaskScratchPad : public WSDK::UAblAbilityTaskScratchPad
    {
    public:
        // Properties.
        TArray<FLedgeAssistTaskEntry> InProgressTurn{}; // 0x28
        FVector StartingRootPos{}; // 0x38
        FVector DeltaRootPos{}; // 0x44
        FVector DeltaAdded{}; // 0x50
        FRotator DeltaRotation{}; // 0x5C
        FRotator RotationAdded{}; // 0x68
        float ElapsedTime{}; // 0x74
        float AblitityLength{}; // 0x78
        FRotator StartingRotation{}; // 0x7C

        // Functions.
    };


}
