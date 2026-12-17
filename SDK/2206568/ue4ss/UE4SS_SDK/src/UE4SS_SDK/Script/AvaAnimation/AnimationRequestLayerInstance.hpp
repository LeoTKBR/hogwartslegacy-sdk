#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimRequest.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/MoveRequest.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimationRequestLayerInstance
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x110;
        }

        FAnimationRequestLayerInstance& operator=(const FAnimationRequestLayerInstance& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x18]{}; // 0x0
        TArray<TWeakObjectPtr<UObject>> AnimRequestProviders{}; // 0x18
        TArray<TWeakObjectPtr<UObject>> PlacementRequestProviders{}; // 0x28
        TArray<TWeakObjectPtr<UObject>> RootMotionRequestProviders{}; // 0x38
        TArray<FAnimRequest> AnimRequests{}; // 0x48
        TArray<FMoveRequest> PlacementRequests{}; // 0x58
        TArray<FMoveRequest> RootMotionRequests{}; // 0x68
        float LayerWeight{}; // 0x78
        uint8 padding_2[0x94]{}; // 0x7C

        // Functions.
    };


}
