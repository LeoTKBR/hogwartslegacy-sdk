#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BPComponentClassOverride.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintCookedComponentInstancingData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UActorComponent;
    class UDynamicBlueprintBinding;
    class UFunction;
    class UInheritableComponentHandler;
    class USimpleConstructionScript;
    class UStructProperty;
    class UTimelineTemplate;

    // Super Size: 0x230
    // Size: 0x328 (unaligned: 0x328, alignment: 0x8)
    class RC_UE4SS_SDK_API UBlueprintGeneratedClass : public WSDK::UClass
    {
    public:
        // Properties.
        int32 NumReplicatedProperties{}; // 0x230
        uint8 bHasNativizedParent : 1{}; // 0x234 (0x1)
        uint8 bHasCookedComponentInstancingData : 1{}; // 0x234 (0x2)
        uint8 padding_1 : 1{}; // 0x234 (0x4)
        uint8 padding_2 : 1{}; // 0x234 (0x8)
        uint8 padding_3 : 1{}; // 0x234 (0x10)
        uint8 padding_4 : 1{}; // 0x234 (0x20)
        uint8 padding_5 : 1{}; // 0x234 (0x40)
        uint8 padding_6 : 1{}; // 0x234 (0x80)
        uint8 padding_7[0x3]{}; // 0x235
        TArray<UDynamicBlueprintBinding*> DynamicBindingObjects{}; // 0x238
        TArray<UActorComponent*> ComponentTemplates{}; // 0x248
        TArray<UTimelineTemplate*> Timelines{}; // 0x258
        TArray<FBPComponentClassOverride> ComponentClassOverrides{}; // 0x268
        USimpleConstructionScript* SimpleConstructionScript{}; // 0x278
        UInheritableComponentHandler* InheritableComponentHandler{}; // 0x280
        UStructProperty* UberGraphFramePointerProperty{}; // 0x288
        uint8 padding_8[0x8]{}; // 0x290
        UFunction* UberGraphFunction{}; // 0x298
        TMap<FName, FBlueprintCookedComponentInstancingData> CookedComponentInstancingData{}; // 0x2A0
        uint8 padding_9[0x38]{}; // 0x2F0

        // Functions.
    };


}
