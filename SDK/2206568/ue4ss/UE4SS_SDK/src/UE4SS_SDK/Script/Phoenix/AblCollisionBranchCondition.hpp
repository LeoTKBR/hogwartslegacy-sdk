#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblTaskCondition.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAblCollisionBranchDetectionType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblCollisionBranchCondition : public WSDK::UAblTaskCondition
    {
    public:
        // Properties.
        EAblCollisionBranchDetectionType DetectionType{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        float DotProductLowerBound{}; // 0x2C
        float DotProductUpperBound{}; // 0x30
        float BranchOnImminentCollisionLength{}; // 0x34
        float MinSpeed{}; // 0x38
        bool bCheckForInheritance{}; // 0x3C
        uint8 padding_2[0x3]{}; // 0x3D
        TArray<TSubclassOf<AActor>> OtherActorMustBeA{}; // 0x40

        // Functions.
    };


}
