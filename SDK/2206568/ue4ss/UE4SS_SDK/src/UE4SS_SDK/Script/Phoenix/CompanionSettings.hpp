#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcPathSpec.hpp>
#include <UE4SS_SDK/Script/Phoenix/CompanionIdentityBuff.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialSemanticIDs.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x178 (unaligned: 0x178, alignment: 0x8)
    class RC_UE4SS_SDK_API UCompanionSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FSoftObjectPath CompanionConfigData{}; // 0x28
        FDbSingleColumnInfo TestCompanionName{}; // 0x40
        TMap<TEnumAsByte<SocialSemanticIDs>, FCompanionIdentityBuff> BuffsPerIdentity{}; // 0xC8
        TArray<uint32> BuffLevels{}; // 0x118
        FOdcPathSpec CompanionPathSpecs{}; // 0x128

        // Functions.
    };


}
