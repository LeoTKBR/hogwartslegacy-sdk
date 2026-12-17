#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsColorRunMode.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsVar.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvironmentalGlobalsColorVar : public WSDK::UEnvironmentalGlobalsVar
    {
    public:
        // Properties.
        FName ParameterName{}; // 0x28
        FEnvironmentalGlobalsColorRunMode RunMode{}; // 0x30
        bool bApplyToMaterialParameterCollection{}; // 0x58
        bool bApplyToNiagaraParameterCollection{}; // 0x59
        uint8 padding_1[0x6]{}; // 0x5A

        // Functions.
    };


}
