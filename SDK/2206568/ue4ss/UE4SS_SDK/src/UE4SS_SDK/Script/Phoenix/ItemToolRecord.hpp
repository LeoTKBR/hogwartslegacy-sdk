#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Toolset/ToolRecord.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AItemTool;

    // Super Size: 0x50
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UItemToolRecord : public WSDK::UToolRecord
    {
    public:
        // Properties.
        TSubclassOf<AItemTool> ItemTool{}; // 0x50

        // Functions.
    };


}
