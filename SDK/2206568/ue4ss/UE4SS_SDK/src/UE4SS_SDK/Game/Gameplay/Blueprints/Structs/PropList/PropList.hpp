#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMesh.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UStaticMesh;

    // Super Size: 0x0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPropList
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FPropList& operator=(const FPropList& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<TSoftObjectPtr<UStaticMesh>> Overland_27_B7F9AC9246BB6E856A027BBE3E8575A4{}; // 0x0
        TArray<TSoftObjectPtr<UStaticMesh>> Castle_28_2DAEE6544C5EF23EDE4B259D0BCE8E54{}; // 0x10
        TArray<TSoftObjectPtr<UStaticMesh>> Cairn_29_E246348546B3B0AF3C2AD188EEA8842A{}; // 0x20
        TArray<TSoftObjectPtr<UStaticMesh>> Sanctum_30_B8DAE5F142ED2E848E5E298C51CF3E19{}; // 0x30
        TArray<TSoftObjectPtr<UStaticMesh>> Cavern_31_263216FD46CA581952F06BAECDA08C50{}; // 0x40
        TArray<TSoftObjectPtr<UStaticMesh>> Hogwarts_35_025A5976434426E65D385E86CD0BAB2E{}; // 0x50
        TArray<TSoftObjectPtr<UStaticMesh>> Hogsmeade_37_F39CEEF349C3D302B0862A96C834808E{}; // 0x60
        TArray<TSoftObjectPtr<UStaticMesh>> Hamlets_41_6EF051194DF8473A795DD68BCE011415{}; // 0x70
        TArray<TSoftObjectPtr<UStaticMesh>> Bandit_43_906252484568999F97A05EB78BB003F9{}; // 0x80
        TArray<TSoftObjectPtr<UStaticMesh>> GobMines_47_6DF174C846923FEA52047CB2D24A2563{}; // 0x90
        TArray<TSoftObjectPtr<UStaticMesh>> Cages_54_B10C51D542193FA5393557BE03E6FE14{}; // 0xA0

        // Functions.
    };


}
