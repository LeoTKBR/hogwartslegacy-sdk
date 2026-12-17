#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_CustomProperty.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAnimInstance;

    // Super Size: 0x58
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_LinkedAnimGraph : public WSDK::FAnimNode_CustomProperty
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FAnimNode_LinkedAnimGraph& operator=(const FAnimNode_LinkedAnimGraph& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FPoseLink> InputPoses{}; // 0x58
        TArray<FName> InputPoseNames{}; // 0x68
        TSubclassOf<UAnimInstance> InstanceClass{}; // 0x78
        FName Tag{}; // 0x80
        uint8 padding_1[0x14]{}; // 0x88
        uint8 bReceiveNotifiesFromLinkedInstances : 1{}; // 0x9C (0x1)
        uint8 bPropagateNotifiesToLinkedInstances : 1{}; // 0x9C (0x2)
        uint8 padding_2[0x3]{}; // 0x9D

        // Functions.
    };


}
