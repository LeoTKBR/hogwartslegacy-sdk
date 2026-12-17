#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x8
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDbMeshMaterialPresetRow : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FDbMeshMaterialPresetRow& operator=(const FDbMeshMaterialPresetRow& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName MeshName{}; // 0x8
        FName PresetName{}; // 0x10
        TMap<FName, FString> Params{}; // 0x18
        UTexture2D* Icon{}; // 0x68

        // Functions.
    };


}
