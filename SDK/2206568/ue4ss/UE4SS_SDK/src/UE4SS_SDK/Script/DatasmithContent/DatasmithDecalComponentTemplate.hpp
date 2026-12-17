#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithObjectTemplate.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UDatasmithDecalComponentTemplate : public WSDK::UDatasmithObjectTemplate
    {
    public:
        // Properties.
        int32 sortOrder{}; // 0x30
        FVector DecalSize{}; // 0x34
        UMaterialInterface* Material{}; // 0x40

        // Functions.
    };


}
