#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintGeneratedClass.hpp>
#include <UE4SS_SDK/Script/UMG/DelegateRuntimeBinding.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UWidgetAnimation;
    class UWidgetTree;

    // Super Size: 0x328
    // Size: 0x368 (unaligned: 0x368, alignment: 0x8)
    class RC_UE4SS_SDK_API UWidgetBlueprintGeneratedClass : public WSDK::UBlueprintGeneratedClass
    {
    public:
        // Properties.
        UWidgetTree* WidgetTree{}; // 0x328
        uint8 bClassRequiresNativeTick : 1{}; // 0x330 (0x1)
        uint8 padding_1 : 1{}; // 0x330 (0x2)
        uint8 padding_2 : 1{}; // 0x330 (0x4)
        uint8 padding_3 : 1{}; // 0x330 (0x8)
        uint8 padding_4 : 1{}; // 0x330 (0x10)
        uint8 padding_5 : 1{}; // 0x330 (0x20)
        uint8 padding_6 : 1{}; // 0x330 (0x40)
        uint8 padding_7 : 1{}; // 0x330 (0x80)
        uint8 padding_8[0x7]{}; // 0x331
        TArray<FDelegateRuntimeBinding> Bindings{}; // 0x338
        TArray<UWidgetAnimation*> Animations{}; // 0x348
        TArray<FName> NamedSlots{}; // 0x358

        // Functions.
    };


}
