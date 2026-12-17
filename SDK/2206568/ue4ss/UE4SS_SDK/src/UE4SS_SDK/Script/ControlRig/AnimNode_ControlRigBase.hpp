#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ControlRigIOSettings.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_CustomProperty.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UNodeMappingContainer;

    // Super Size: 0x58
    // Size: 0x170 (unaligned: 0x170, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_ControlRigBase : public WSDK::FAnimNode_CustomProperty
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x170;
        }

        FAnimNode_ControlRigBase& operator=(const FAnimNode_ControlRigBase& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPoseLink Source{}; // 0x58
        TMap<FName, uint16> ControlRigBoneMapping{}; // 0x68
        TMap<FName, uint16> ControlRigCurveMapping{}; // 0xB8
        TMap<FName, uint16> InputToCurveMappingUIDs{}; // 0x108
        TWeakObjectPtr<UNodeMappingContainer> NodeMappingContainer{}; // 0x158
        FControlRigIOSettings InputSettings{}; // 0x160
        FControlRigIOSettings OutputSettings{}; // 0x162
        bool bExecute{}; // 0x164
        uint8 padding_1[0xB]{}; // 0x165

        // Functions.
    };


}
