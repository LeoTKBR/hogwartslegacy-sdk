#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FireOnceSpellTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AMunitionType_Base;
    class UCurveFloat;
    class UCurveVector;
    class UMultiFX2_Base;

    // Super Size: 0x870
    // Size: 0x8F8 (unaligned: 0x8F8, alignment: 0x8)
    class RC_UE4SS_SDK_API ALeviosoSpellTool : public WSDK::AFireOnceSpellTool
    {
    public:
        // Properties.
        TArray<UMultiFX2_Base*> LeviosoFX2{}; // 0x870
        float MassMax{}; // 0x880
        float LinearDamping{}; // 0x884
        float AngularDamping{}; // 0x888
        float BeingClimbedLinearDamping{}; // 0x88C
        float BeingClimbedAngularDamping{}; // 0x890
        bool NoSimulatingWhenBeingClimbed{}; // 0x894
        uint8 padding_1[0x3]{}; // 0x895
        float HoverForce{}; // 0x898
        float RagdollHoverForce{}; // 0x89C
        float HoverHeight{}; // 0x8A0
        float MinDiff{}; // 0x8A4
        float MaxDiff{}; // 0x8A8
        float TorqueScale{}; // 0x8AC
        UCurveFloat* HoverTargetOffset{}; // 0x8B0
        UCurveVector* HoverTargetRotation{}; // 0x8B8
        bool UpdateHeight{}; // 0x8C0
        uint8 padding_2[0x3]{}; // 0x8C1
        float NoSupportDropRate{}; // 0x8C4
        float SupportTraceLength{}; // 0x8C8
        uint8 padding_3[0x4]{}; // 0x8CC
        TSubclassOf<AMunitionType_Base> AOEMunition{}; // 0x8D0
        TArray<AActor*> IgnoreActors{}; // 0x8D8
        uint8 padding_4[0x10]{}; // 0x8E8

        // Functions.
    };


}
