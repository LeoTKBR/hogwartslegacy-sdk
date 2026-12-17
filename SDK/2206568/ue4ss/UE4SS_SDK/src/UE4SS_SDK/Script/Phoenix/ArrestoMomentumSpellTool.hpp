#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FireOnceSpellTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AMunitionType_Base;
    class UMultiFX2_Base;

    // Super Size: 0x870
    // Size: 0x8B8 (unaligned: 0x8B8, alignment: 0x8)
    class RC_UE4SS_SDK_API AArrestoMomentumSpellTool : public WSDK::AFireOnceSpellTool
    {
    public:
        // Properties.
        float SlowDownTime{}; // 0x870
        float SpeedUpTime{}; // 0x874
        float ObjectMassMax{}; // 0x878
        float CharacterMassMax{}; // 0x87C
        float MaxLinearDamping{}; // 0x880
        float MaxAngularDamping{}; // 0x884
        float CharacterTimeDilation{}; // 0x888
        uint8 padding_1[0x4]{}; // 0x88C
        TArray<UMultiFX2_Base*> ArrestoMomentumFX2{}; // 0x890
        TSubclassOf<AMunitionType_Base> AOEMunition{}; // 0x8A0
        uint8 padding_2[0x10]{}; // 0x8A8

        // Functions.
    };


}
