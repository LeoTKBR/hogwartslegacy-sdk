#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_SpringBone.hpp>
#include <UE4SS_SDK/Script/Engine/AnimInstance.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_ConvertComponentToLocalSpace.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_ConvertLocalToComponentSpace.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_LinkedInputPose.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Root.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>

namespace WSDK
{
    // Super Size: 0x2C0
    // Size: 0x8F0 (unaligned: 0x8F0, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_HUM_F_Hair_STUHair25_AfroLooseCurls_Master_C : public WSDK::UAnimInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x2B8
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2C0
        FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace{}; // 0x2C8
        FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace{}; // 0x2E8
        FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose{}; // 0x308
        FAnimNode_Root AnimGraphNode_Root{}; // 0x420
        FAnimNode_SpringBone AnimGraphNode_SpringBone_3{}; // 0x450
        FAnimNode_SpringBone AnimGraphNode_SpringBone_2{}; // 0x578
        FAnimNode_SpringBone AnimGraphNode_SpringBone_1{}; // 0x6A0
        FAnimNode_SpringBone AnimGraphNode_SpringBone{}; // 0x7C8

        // Functions.
        void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Human/Hair/Hair_F/STUHair25/ABP_HUM_F_Hair_STUHair25_AfroLooseCurls_Master.ABP_HUM_F_Hair_STUHair25_AfroLooseCurls_Master_C:AnimGraph", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x10)
        }
        void ExecuteUbergraph_ABP_HUM_F_Hair_STUHair25_AfroLooseCurls_Master(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Human/Hair/Hair_F/STUHair25/ABP_HUM_F_Hair_STUHair25_AfroLooseCurls_Master.ABP_HUM_F_Hair_STUHair25_AfroLooseCurls_Master_C:ExecuteUbergraph_ABP_HUM_F_Hair_STUHair25_AfroLooseCurls_Master", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
