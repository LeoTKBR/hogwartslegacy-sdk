#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UModel;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API ULightmappedSurfaceCollection : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UModel* SourceModel{}; // 0x28
        TArray<int32> Surfaces{}; // 0x30

        // Functions.
    };


}
