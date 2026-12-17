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
    class AMunitionType_AOE_MultiFX;
    class AMunitionType_Base;
    class UMultiFX2_Base;

    // Super Size: 0x870
    // Size: 0x8B0 (unaligned: 0x8B0, alignment: 0x8)
    class RC_UE4SS_SDK_API AIncendioSpellTool : public WSDK::AFireOnceSpellTool
    {
    public:
        // Properties.
        TArray<UMultiFX2_Base*> FlameFX2{}; // 0x870
        float CharacterDamageScale{}; // 0x880
        uint8 padding_1[0x4]{}; // 0x884
        TSubclassOf<AMunitionType_Base> AOEMunition{}; // 0x888
        uint8 padding_2[0x8]{}; // 0x890
        AMunitionType_AOE_MultiFX* CurrentAOE{}; // 0x898
        TArray<AActor*> AOEIgnoreList{}; // 0x8A0

        // Functions.
    };


}
