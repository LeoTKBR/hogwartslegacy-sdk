#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/ELifetimeCondition.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/BPVariableMetaDataEntry.hpp>
#include <UE4SS_SDK/Script/Engine/EdGraphPinType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBPVariableDescription
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD0;
        }

        FBPVariableDescription& operator=(const FBPVariableDescription& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName VarName{}; // 0x0
        FGuid VarGuid{}; // 0x8
        FEdGraphPinType VarType{}; // 0x18
        FString FriendlyName{}; // 0x70
        FText Category{}; // 0x80
        uint64 PropertyFlags{}; // 0x98
        FName RepNotifyFunc{}; // 0xA0
        TEnumAsByte<ELifetimeCondition> ReplicationCondition{}; // 0xA8
        uint8 padding_1[0x7]{}; // 0xA9
        TArray<FBPVariableMetaDataEntry> MetaDataArray{}; // 0xB0
        FString DefaultValue{}; // 0xC0

        // Functions.
    };


}
