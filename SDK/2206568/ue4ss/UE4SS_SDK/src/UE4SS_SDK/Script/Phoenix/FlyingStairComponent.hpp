#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMeshComponent.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UAnimSequence;
    class USkeletalMeshComponent;

    // Super Size: 0x520
    // Size: 0x5A0 (unaligned: 0x5A0, alignment: 0x10)
    class RC_UE4SS_SDK_API UFlyingStairComponent : public WSDK::UStaticMeshComponent
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnStairBuilding{}; // 0x518
        FMulticastScriptDelegate OnStairDemolishing{}; // 0x528
        float TimeBeforeDemolitionWhenUnused{}; // 0x538
        int32 IndexForAutomaticChainBuilding{}; // 0x53C
        USkeletalMeshComponent* BuildingStairMesh{}; // 0x540
        UAnimSequence* BuildingStairAnim{}; // 0x548
        UAnimSequence* BuildingStairAnimCounter{}; // 0x550
        USkeletalMeshComponent* DemolishingStairMesh{}; // 0x558
        UAnimSequence* DemolishingStairAnim{}; // 0x560
        UAnimSequence* DemolishingStairAnimCounter{}; // 0x568
        bool bPlayPartOfAnim{}; // 0x570
        uint8 padding_1[0x2F]{}; // 0x571

        // Functions.
        bool NeedsToBeBuilt()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingStairComponent:NeedsToBeBuilt", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsBuilt()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingStairComponent:IsBuilt", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void Demolish()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingStairComponent:Demolish", 0)
            UE_CALL_FUNCTION()
        }
        void Build()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingStairComponent:Build", 0)
            UE_CALL_FUNCTION()
        }
    };


}
