#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UInteractiveTool;
    class UInteractiveToolBuilder;

    // Super Size: 0x28
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    class RC_UE4SS_SDK_API UInteractiveToolManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        UInteractiveTool* ActiveLeftTool{}; // 0x30
        UInteractiveTool* ActiveRightTool{}; // 0x38
        uint8 padding_2[0x50]{}; // 0x40
        TMap<FString, UInteractiveToolBuilder*> ToolBuilders{}; // 0x90
        uint8 padding_3[0x58]{}; // 0xE0

        // Functions.
    };


}
