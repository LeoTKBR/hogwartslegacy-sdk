#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/DataTableRowHandle.hpp>

namespace WSDK
{
    class UBinkMediaPlayer;
    class UDataTable;
    class UMaterialInstanceDynamic;
    class UMaterialInterface;
    class UPhysicalResponseComponent;
    class USceneComponent;
    class UStaticMeshComponent;

    // Super Size: 0x248
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x8)
    class RC_UE4SS_SDK_API AAmbientPaintingActor : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x248
        USceneComponent* RootSceneComponent{}; // 0x258
        UStaticMeshComponent* FrameT{}; // 0x260
        FDataTableRowHandle AtlasHandle{}; // 0x268
        FDataTableRowHandle PaintingHandle{}; // 0x278
        UMaterialInterface* PaintingMaterial{}; // 0x288
        UDataTable* AmbientPaintingsLibraryDT{}; // 0x290
        UPhysicalResponseComponent* PhysicalResponse{}; // 0x298
        UBinkMediaPlayer* BinkMediaPlayer{}; // 0x2A0
        uint8 padding_2[0x10]{}; // 0x2A8
        UMaterialInstanceDynamic* MaterialInstance{}; // 0x2B8
        uint8 padding_3[0x10]{}; // 0x2C0

        // Functions.
    };


}
