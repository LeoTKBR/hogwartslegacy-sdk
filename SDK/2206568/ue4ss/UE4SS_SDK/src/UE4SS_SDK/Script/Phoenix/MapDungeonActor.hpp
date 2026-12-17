#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UMapDungeonComponent;
    class UMaterial;
    class UMaterialInstanceDynamic;
    class UMaterialInterface;

    // Super Size: 0x248
    // Size: 0x390 (unaligned: 0x390, alignment: 0x8)
    class RC_UE4SS_SDK_API AMapDungeonActor : public WSDK::AActor
    {
    public:
        // Properties.
        UMaterialInstanceDynamic* DungeonMaterialDynamic{}; // 0x248
        UMaterialInterface* DungeonMaterial{}; // 0x250
        UMapDungeonComponent* MapDungeonComponent{}; // 0x258
        TArray<UMaterial*> OverrideMaterials{}; // 0x260
        uint8 padding_1[0x10]{}; // 0x270
        int32 CurrentLayer{}; // 0x280
        FLinearColor CurrentLayerColor{}; // 0x284
        FLinearColor OtherLayerColor{}; // 0x294
        uint8 padding_2[0x4]{}; // 0x2A4
        FDbSingleColumnInfo TestList{}; // 0x2A8
        uint8 padding_3[0x18]{}; // 0x330
        TArray<FString> DataFiles{}; // 0x348
        uint8 padding_4[0x38]{}; // 0x358

        // Functions.
    };


}
