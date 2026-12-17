#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAmbulatory_MovementComponent;
    class USceneComponent;

    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFlowDynamicRippleRequest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FFlowDynamicRippleRequest& operator=(const FFlowDynamicRippleRequest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Radius{}; // 0x0
        float IntensityMultiplier{}; // 0x4
        TWeakObjectPtr<USceneComponent> AttachmentComponent{}; // 0x8
        TWeakObjectPtr<UAmbulatory_MovementComponent> MovementComponent{}; // 0x10
        float WaterHeight{}; // 0x18
        bool bUseWaterHeight{}; // 0x1C
        uint8 padding_1[0x3]{}; // 0x1D
        TMap<FName, FName> BonesToTrack{}; // 0x20

        // Functions.
    };


}
