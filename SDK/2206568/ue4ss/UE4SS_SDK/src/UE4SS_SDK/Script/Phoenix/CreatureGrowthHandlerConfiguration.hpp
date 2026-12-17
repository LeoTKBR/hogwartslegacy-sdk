#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureGiveBirthHandler.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureGrowUpHandler.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureHatchHandler.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class ACreatureGiveBirthHandler;
    class ACreatureGrowUpHandler;
    class ACreatureHatchHandler;

    // Super Size: 0x30
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreatureGrowthHandlerConfiguration : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TSoftClassPtr<ACreatureHatchHandler> HatchHandler{}; // 0x30
        TSoftClassPtr<ACreatureGiveBirthHandler> GiveBirthHandler{}; // 0x58
        TSoftClassPtr<ACreatureGrowUpHandler> GrowUpHandler{}; // 0x80

        // Functions.
    };


}
