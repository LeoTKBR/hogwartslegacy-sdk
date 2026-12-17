#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AMunitionType_Base;
    class UCurveFloat;

    // Super Size: 0x70
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UablRepresentInventoryItemTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TSubclassOf<AActor> SpawnClass{}; // 0x70
        TSubclassOf<AActor> TemplateClass{}; // 0x78
        TSubclassOf<AMunitionType_Base> MunitionTemplateClass{}; // 0x80
        FVector Scale{}; // 0x88
        FName AttachSocket{}; // 0x94
        uint8 padding_1[0x4]{}; // 0x9C
        UCurveFloat* AlphaCurve{}; // 0xA0

        // Functions.
    };


}
