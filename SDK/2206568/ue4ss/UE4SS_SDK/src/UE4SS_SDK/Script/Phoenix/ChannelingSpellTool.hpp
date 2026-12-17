#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTCustomAction.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpellTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class UInteractionArchitectAsset;
    class UMultiFX2_Base;

    // Super Size: 0x7F0
    // Size: 0x960 (unaligned: 0x960, alignment: 0x8)
    class RC_UE4SS_SDK_API AChannelingSpellTool : public WSDK::ASpellTool
    {
    public:
        // Properties.
        FBTCustomAction FlourishAction{}; // 0x7F0
        FBTCustomAction ChannelingAction{}; // 0x7FC
        TArray<UMultiFX2_Base*> TapActivateFX2{}; // 0x808
        TArray<UMultiFX2_Base*> ChargingFX2{}; // 0x818
        TArray<UMultiFX2_Base*> ChargedFX2{}; // 0x828
        TArray<UMultiFX2_Base*> ChargedActivateFX2{}; // 0x838
        TArray<UMultiFX2_Base*> RibbonFX2{}; // 0x848
        bool ChargeVersionAvailable{}; // 0x858
        uint8 padding_1[0x7]{}; // 0x859
        TArray<UMultiFX2_Base*> ChargingMuzzleFX2{}; // 0x860
        TArray<UMultiFX2_Base*> ChargedMuzzleFX2{}; // 0x870
        TArray<UMultiFX2_Base*> EndMuzzleFX2{}; // 0x880
        bool DUMMY{}; // 0x890
        uint8 padding_2[0x7]{}; // 0x891
        TArray<UMultiFX2_Base*> BeamFX2{}; // 0x898
        bool bSetTargetTrackers{}; // 0x8A8
        bool Dummy2{}; // 0x8A9
        uint8 padding_3[0x6]{}; // 0x8AA
        FGameplayTagContainer ChargedMunitionTagContainer{}; // 0x8B0
        UInteractionArchitectAsset* ChargedMunitionDataAsset{}; // 0x8D0
        FVector BeamTarget{}; // 0x8D8
        uint8 padding_4[0x4]{}; // 0x8E4
        AActor* BeamTargetActor{}; // 0x8E8
        uint8 padding_5[0x70]{}; // 0x8F0

        // Functions.
        void OnCharged()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ChannelingSpellTool:OnCharged", 0)
            UE_CALL_FUNCTION()
        }
        void OnActivateTap(AActor* Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ChannelingSpellTool:OnActivateTap", 8)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnActivateCharged(AActor* Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ChannelingSpellTool:OnActivateCharged", 8)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool HasMinChannelingTimeBeenMet()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ChannelingSpellTool:HasMinChannelingTimeBeenMet", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
