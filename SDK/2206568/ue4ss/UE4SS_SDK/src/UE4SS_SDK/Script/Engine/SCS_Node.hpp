#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/BPVariableMetaDataEntry.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintCookedComponentInstancingData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UActorComponent;
    class UObject;
    class USCS_Node;

    // Super Size: 0x28
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API USCS_Node : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UClass* ComponentClass{}; // 0x28
        UActorComponent* ComponentTemplate{}; // 0x30
        FBlueprintCookedComponentInstancingData CookedComponentInstancingData{}; // 0x38
        FName AttachToName{}; // 0x80
        FName ParentComponentOrVariableName{}; // 0x88
        FName ParentComponentOwnerClassName{}; // 0x90
        bool bIsParentComponentNative{}; // 0x98
        uint8 padding_1[0x7]{}; // 0x99
        TArray<USCS_Node*> ChildNodes{}; // 0xA0
        TArray<FBPVariableMetaDataEntry> MetaDataArray{}; // 0xB0
        FGuid VariableGuid{}; // 0xC0
        FName InternalVariableName{}; // 0xD0

        // Functions.
    };


}
