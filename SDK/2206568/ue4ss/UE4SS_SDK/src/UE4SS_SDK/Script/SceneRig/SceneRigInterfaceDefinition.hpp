#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class USceneRigInterfaceDefinition;
    class USceneRigParameterDefinition;

    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigInterfaceDefinition : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<USceneRigInterfaceDefinition*> InheritedParents{}; // 0x28
        TArray<USceneRigParameterDefinition*> ParameterDefinitions{}; // 0x38
        FString ExportPath{}; // 0x48

        // Functions.
    };


}
