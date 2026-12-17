#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimationTagChooser.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAblAnimationTagChooser_AppendToBaseChooser;

    // Super Size: 0x50
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAnimationTagChooser_AppendToBase : public WSDK::UAblAnimationTagChooser
    {
    public:
        // Properties.
        FGameplayTagContainer BaseAnimationTag{}; // 0x50
        TArray<UAblAnimationTagChooser_AppendToBaseChooser*> Choosers{}; // 0x70

        // Functions.
    };


}
