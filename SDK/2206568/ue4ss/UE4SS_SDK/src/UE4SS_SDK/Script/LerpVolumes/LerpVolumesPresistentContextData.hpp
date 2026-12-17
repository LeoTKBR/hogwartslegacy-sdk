#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ULerpVolumesPresistentContextDataBase;

    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API ULerpVolumesPresistentContextData : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TMap<FName, ULerpVolumesPresistentContextDataBase*> DataMap{}; // 0x28

        // Functions.
    };


}
