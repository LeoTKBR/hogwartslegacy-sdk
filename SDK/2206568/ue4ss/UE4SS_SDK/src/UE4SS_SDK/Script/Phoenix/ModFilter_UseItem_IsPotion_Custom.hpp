#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ModFilter_UseItem_Base.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AConsumablePotionItemTool;

    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UModFilter_UseItem_IsPotion_Custom : public WSDK::UModFilter_UseItem_Base
    {
    public:
        // Properties.
        TSubclassOf<AConsumablePotionItemTool> PotionType{}; // 0x30

        // Functions.
    };


}
