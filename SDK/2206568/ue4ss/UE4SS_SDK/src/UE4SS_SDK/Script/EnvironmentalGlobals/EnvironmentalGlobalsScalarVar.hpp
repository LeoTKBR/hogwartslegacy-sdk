#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsScalarRunMode.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsVar.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvironmentalGlobalsScalarVar : public WSDK::UEnvironmentalGlobalsVar
    {
    public:
        // Properties.
        FName ParameterName{}; // 0x28
        FEnvironmentalGlobalsScalarRunMode RunMode{}; // 0x30
        bool bApplyToMaterialParameterCollection{}; // 0x40
        bool bApplyToNiagaraParameterCollection{}; // 0x41
        uint8 padding_1[0x6]{}; // 0x42

        // Functions.
    };


}
