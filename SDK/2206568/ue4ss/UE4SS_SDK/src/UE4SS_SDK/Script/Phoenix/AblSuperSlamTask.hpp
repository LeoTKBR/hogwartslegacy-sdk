#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Phoenix/AblSuperSlamCurveData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMultiFX2_Base;

    // Super Size: 0x70
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblSuperSlamTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TArray<FAblSuperSlamCurveData> Curves{}; // 0x70
        TArray<UMultiFX2_Base*> HitFx{}; // 0x80

        // Functions.
    };


}
