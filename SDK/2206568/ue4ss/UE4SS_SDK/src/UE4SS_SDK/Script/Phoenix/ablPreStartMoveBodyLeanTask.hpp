#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UablPreStartMoveBodyLeanTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        FName PlayOnChannel{}; // 0x70
        UClass* BodyLeanAbilityClass{}; // 0x78

        // Functions.
    };


}
