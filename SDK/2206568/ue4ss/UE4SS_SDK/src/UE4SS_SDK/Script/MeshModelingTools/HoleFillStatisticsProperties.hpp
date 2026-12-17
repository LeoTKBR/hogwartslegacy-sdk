#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UHoleFillStatisticsProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        FString InitialHoles{}; // 0x60
        FString SelectedHoles{}; // 0x70
        FString SuccessfulFills{}; // 0x80
        FString FailedFills{}; // 0x90
        FString RemainingHoles{}; // 0xA0

        // Functions.
    };


}
