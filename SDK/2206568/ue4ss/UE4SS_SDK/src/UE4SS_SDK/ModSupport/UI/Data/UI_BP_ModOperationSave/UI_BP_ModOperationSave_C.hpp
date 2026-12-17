#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/ModSupport/UI/Data/UI_BP_ModOperation/UI_BP_ModOperation.hpp>
#include <UE4SS_SDK/Script/Engine/SaveGame.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ModOperationSave_C : public WSDK::USaveGame
    {
    public:
        // Properties.
        TMap<int64, FUI_BP_ModOperation> ModOperationRecord{}; // 0x28

        // Functions.
    };


}
