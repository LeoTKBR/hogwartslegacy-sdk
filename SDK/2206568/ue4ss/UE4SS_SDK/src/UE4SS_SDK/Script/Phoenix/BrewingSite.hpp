#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/BrewingRecipe.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBrewingState.hpp>
#include <UE4SS_SDK/Script/Phoenix/InteractiveObjectActor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ABrewingSite;
    class UBrewingSiteState;
    class UChildActorComponent;
    class USkeletalMesh;

    // Super Size: 0x298
    // Size: 0x2D8 (unaligned: 0x2D8, alignment: 0x8)
    class RC_UE4SS_SDK_API ABrewingSite : public WSDK::AInteractiveObjectActor
    {
    public:
        // Properties.
        FMulticastScriptDelegate BrewingSiteBecomeActiveDelegate{}; // 0x298
        FMulticastScriptDelegate BrewingSiteBecomeInactiveDelegate{}; // 0x2A8
        uint8 padding_1[0x10]{}; // 0x2B8
        ABrewingSite* LeftNeighbor{}; // 0x2C8
        ABrewingSite* RightNeighbor{}; // 0x2D0

        // Functions.
        static void SetBrewingNeighborsFromChildComponents(TArray<UChildActorComponent*>& ChildComponents, bool bLoopNeighbors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingSite:SetBrewingNeighborsFromChildComponents", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__BrewingSite")
            UE_COPY_PROPERTY_CUSTOM(bLoopNeighbors, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ChildComponents, TArray<UChildActorComponent*>, 0x0)
        }
        void OpenSiteUI()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingSite:OpenSiteUI", 0)
            UE_CALL_FUNCTION()
        }
        USkeletalMesh* GetCauldronSkeletalMesh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingSite:GetCauldronSkeletalMesh", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USkeletalMesh*, 0x0)
        }
        FName GetCauldronID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingSite:GetCauldronID", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        UBrewingSiteState* GetBrewingSiteState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingSite:GetBrewingSiteState", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UBrewingSiteState*, 0x0)
        }
        void DestroyPotion(FName CollectorID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingSite:DestroyPotion", 8)
            UE_COPY_PROPERTY_CUSTOM(CollectorID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void CollectPotion(FName CollectorID, bool& bOutCollectedAnything, int32& OutYieldLeft)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingSite:CollectPotion", 16)
            UE_COPY_PROPERTY_CUSTOM(CollectorID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutCollectedAnything, bool, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutYieldLeft, int32, 0xC)
        }
        void BrewingSiteBecomeInactiveDelegate__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingSite:BrewingSiteBecomeInactiveDelegate__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BrewingSiteBecomeActiveDelegate__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingSite:BrewingSiteBecomeActiveDelegate__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BP_NotifyBrewingStateChange(EBrewingState NewState, bool bIsInitialState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingSite:BP_NotifyBrewingStateChange", 2)
            UE_COPY_PROPERTY_CUSTOM(NewState, EBrewingState, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIsInitialState, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void BeginBrewingPotion(FBrewingRecipe& BrewingRecipe)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingSite:BeginBrewingPotion", 64)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BrewingRecipe, FBrewingRecipe, 0x0)
        }
    };


}
