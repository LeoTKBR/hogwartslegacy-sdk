#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UInputBehaviorSet;
    class UObject;

    // Super Size: 0x28
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UInteractiveTool : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x28
        UInputBehaviorSet* InputBehaviors{}; // 0x48
        TArray<UObject*> ToolPropertyObjects{}; // 0x50
        uint8 padding_2[0x20]{}; // 0x60

        // Functions.
    };


}
