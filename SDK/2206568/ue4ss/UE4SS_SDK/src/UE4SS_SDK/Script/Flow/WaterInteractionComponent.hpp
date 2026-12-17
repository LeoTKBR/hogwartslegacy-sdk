#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    class RC_UE4SS_SDK_API UWaterInteractionComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        bool bCanRipple{}; // 0xD0
        uint8 padding_1[0x7]{}; // 0xD1
        TMap<FName, FName> BonesToTrack{}; // 0xD8
        float Radius{}; // 0x128
        float IntensityMultiplier{}; // 0x12C
        uint8 padding_2[0x8]{}; // 0x130

        // Functions.
        void WakeUp(bool bEnableForWater)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Flow.WaterInteractionComponent:WakeUp", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnableForWater, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Sleep()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Flow.WaterInteractionComponent:Sleep", 0)
            UE_CALL_FUNCTION()
        }
    };


}
