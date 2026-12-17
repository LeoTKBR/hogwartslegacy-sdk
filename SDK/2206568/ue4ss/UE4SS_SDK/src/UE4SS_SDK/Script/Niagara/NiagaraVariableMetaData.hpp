#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraInputConditionMetadata.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraVariableMetaData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE0;
        }

        FNiagaraVariableMetaData& operator=(const FNiagaraVariableMetaData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FText Description{}; // 0x0
        FText CategoryName{}; // 0x18
        bool bAdvancedDisplay{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        int32 EditorSortPriority{}; // 0x34
        bool bInlineEditConditionToggle{}; // 0x38
        uint8 padding_2[0x7]{}; // 0x39
        FNiagaraInputConditionMetadata EditCondition{}; // 0x40
        FNiagaraInputConditionMetadata VisibleCondition{}; // 0x58
        TMap<FName, FString> PropertyMetaData{}; // 0x70
        FName ParentAttribute{}; // 0xC0
        FGuid VariableGuid{}; // 0xC8
        bool bIsStaticSwitch{}; // 0xD8
        uint8 padding_3[0x3]{}; // 0xD9
        int32 StaticSwitchDefaultValue{}; // 0xDC

        // Functions.
    };


}
