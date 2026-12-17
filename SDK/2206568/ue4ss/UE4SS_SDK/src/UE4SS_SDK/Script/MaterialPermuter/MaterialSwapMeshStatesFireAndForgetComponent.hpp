#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapMeshStatesBaseComponent.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapRules.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UMaterialSwapMeshState;
    class UMaterialSwapMeshStatesFireAndForgetComponent;

    // Super Size: 0xF8
    // Size: 0x1E8 (unaligned: 0x1E8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialSwapMeshStatesFireAndForgetComponent : public WSDK::UMaterialSwapMeshStatesBaseComponent
    {
    public:
        // Properties.
        TWeakObjectPtr<AActor> OwningActor{}; // 0xF8
        FMaterialSwapRules Rules{}; // 0x100
        bool bUseRules{}; // 0x1E0
        bool bIncludeChildren{}; // 0x1E1
        bool bUpdateOnTick{}; // 0x1E2
        uint8 padding_1[0x5]{}; // 0x1E3

        // Functions.
        void RestartMeshStates(TArray<UMaterialSwapMeshState*>& MeshStates)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapMeshStatesFireAndForgetComponent:RestartMeshStates", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MeshStates, TArray<UMaterialSwapMeshState*>, 0x0)
        }
        static UMaterialSwapMeshStatesFireAndForgetComponent* CreateMeshStatesFireAndForgetComponentRules(AActor* Owner, AActor* Target, TArray<UMaterialSwapMeshState*>& MeshStates, FMaterialSwapRules UseRules, bool bAutoUpdate, FName Tag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapMeshStatesFireAndForgetComponent:CreateMeshStatesFireAndForgetComponentRules", 280)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialSwapMeshStatesFireAndForgetComponent")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapMeshRules, UseRules.MeshRules, 0x20, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapActorRules, UseRules.ActorRules, 0x20, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMaterialSwapDependentRules, UseRules.DependentRules, 0x20, 0x88)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, UseRules.bFailOnNoMatches, 0x20, 0xD8)
            UE_COPY_PROPERTY_CUSTOM(bAutoUpdate, bool, 0x100)
            UE_COPY_PROPERTY_CUSTOM(Tag, FName, 0x104)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MeshStates, TArray<UMaterialSwapMeshState*>, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(UMaterialSwapMeshStatesFireAndForgetComponent*, 0x110)
        }
        static UMaterialSwapMeshStatesFireAndForgetComponent* CreateMeshStatesFireAndForgetComponent(AActor* Owner, AActor* Target, TArray<UMaterialSwapMeshState*>& MeshStates, bool bShouldIncludeChildren, bool bAutoUpdate, FName Tag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapMeshStatesFireAndForgetComponent:CreateMeshStatesFireAndForgetComponent", 56)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialSwapMeshStatesFireAndForgetComponent")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bShouldIncludeChildren, bool, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bAutoUpdate, bool, 0x21)
            UE_COPY_PROPERTY_CUSTOM(Tag, FName, 0x24)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MeshStates, TArray<UMaterialSwapMeshState*>, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(UMaterialSwapMeshStatesFireAndForgetComponent*, 0x30)
        }
    };


}
