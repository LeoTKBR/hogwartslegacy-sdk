#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigNamedSymbol.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UTimeRigElement;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeRigElement : public RC::Unreal::UObject
    {
    public:
        // Properties.
        bool Enabled{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29
        UTimeRigElement* ParentElement{}; // 0x30
        FName username{}; // 0x38
        TArray<FTimeRigNamedSymbol> NamedSymbols{}; // 0x40

        // Functions.
    };


}
