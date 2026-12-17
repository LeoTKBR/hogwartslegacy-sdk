#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>
#include <UE4SS_SDK/Script/Phoenix/AblTransformMultiChildTask.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAblTaskCondition;

    // Super Size: 0x70
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblApplyTransformMultiChildTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        FName AttachPointName{}; // 0x70
        TArray<UAblTaskCondition*> TaskConditions{}; // 0x78
        TArray<FAblTransformMultiChildTask> ChildTasks{}; // 0x88
        FAlphaBlend BlendIn{}; // 0x98
        bool RestoreValueOnEnd{}; // 0xC8
        uint8 padding_1[0x7]{}; // 0xC9
        FAlphaBlend BlendOut{}; // 0xD0

        // Functions.
    };


}
