#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Gameplay/Blueprints/Enums/EEnvironment/EEnvironment.hpp>
#include <UE4SS_SDK/Game/Gameplay/Blueprints/Structs/PropList/PropList.hpp>
#include <UE4SS_SDK/Script/CoreUObject/RandomStream.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMesh.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UObject;
    class UStaticMesh;
    class UStaticMeshComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UFL_SortProps_C : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void PropSort(UStaticMeshComponent* StaticMesh, TEnumAsByte<EEnvironment::Type> environment, int32 PropIndex, FPropList Props, TMap<TSoftObjectPtr<UStaticMesh>, bool> MeshSelect, int32 EnvInt, FRandomStream RandomSeed, UObject* __WorldContext, int32& NewPropIndex, TEnumAsByte<EEnvironment::Type>& EnnvironmentOutput, int32& NewEnvInt, TMap<TSoftObjectPtr<UStaticMesh>, bool>& NewMeshSelect)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/FunctionLibrary/FL_SortProps.FL_SortProps_C:PropSort", 392)
            UE_SET_STATIC_SELF("/Game/Gameplay/Blueprints/FunctionLibrary/FL_SortProps.Default__FL_SortProps_C")
            UE_COPY_PROPERTY_CUSTOM(StaticMesh, UStaticMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(environment, TEnumAsByte<EEnvironment::Type>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PropIndex, int32, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<TSoftObjectPtr<UStaticMesh>>, Props.Overland_27_B7F9AC9246BB6E856A027BBE3E8575A4, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<TSoftObjectPtr<UStaticMesh>>, Props.Castle_28_2DAEE6544C5EF23EDE4B259D0BCE8E54, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<TSoftObjectPtr<UStaticMesh>>, Props.Cairn_29_E246348546B3B0AF3C2AD188EEA8842A, 0x10, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<TSoftObjectPtr<UStaticMesh>>, Props.Sanctum_30_B8DAE5F142ED2E848E5E298C51CF3E19, 0x10, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<TSoftObjectPtr<UStaticMesh>>, Props.Cavern_31_263216FD46CA581952F06BAECDA08C50, 0x10, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<TSoftObjectPtr<UStaticMesh>>, Props.Hogwarts_35_025A5976434426E65D385E86CD0BAB2E, 0x10, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<TSoftObjectPtr<UStaticMesh>>, Props.Hogsmeade_37_F39CEEF349C3D302B0862A96C834808E, 0x10, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<TSoftObjectPtr<UStaticMesh>>, Props.Hamlets_41_6EF051194DF8473A795DD68BCE011415, 0x10, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<TSoftObjectPtr<UStaticMesh>>, Props.Bandit_43_906252484568999F97A05EB78BB003F9, 0x10, 0x80)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<TSoftObjectPtr<UStaticMesh>>, Props.GobMines_47_6DF174C846923FEA52047CB2D24A2563, 0x10, 0x90)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<TSoftObjectPtr<UStaticMesh>>, Props.Cages_54_B10C51D542193FA5393557BE03E6FE14, 0x10, 0xA0)
            UE_COPY_PROPERTY_CUSTOM(MeshSelect, TMap<TSoftObjectPtr<UStaticMesh>, bool>, 0xC0)
            UE_COPY_PROPERTY_CUSTOM(EnvInt, int32, 0x110)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, RandomSeed.InitialSeed, 0x114, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, RandomSeed.Seed, 0x114, 0x4)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x120)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewPropIndex, int32, 0x128)
            UE_COPY_OUT_PROPERTY_CUSTOM(EnnvironmentOutput, TEnumAsByte<EEnvironment::Type>, 0x12C)
            UE_COPY_OUT_PROPERTY_CUSTOM(NewEnvInt, int32, 0x130)
            UE_COPY_OUT_PROPERTY_CUSTOM(NewMeshSelect, UE_WITH_OUTER(TMap, TSoftObjectPtr<UStaticMesh>, bool), 0x138)
        }
    };


}
