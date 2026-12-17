#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RCEntityWrapper.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API URemoteControlExposeRegistry : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TSet<FRCEntityWrapper> ExposedEntities{}; // 0x28
        TMap<FName, FGuid> LabelToIdCache{}; // 0x78

        // Functions.
    };


}
