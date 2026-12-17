#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class USetParameterValue;

    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialParameterSetter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FMaterialParameterSetter& operator=(const FMaterialParameterSetter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ParameterName{}; // 0x0
        USetParameterValue* ParameterValue{}; // 0x8
        FAlphaBlend BlendIn{}; // 0x10
        FAlphaBlend BlendOut{}; // 0x40
        TArray<UMaterialInstanceDynamic*> DynamicMaterials{}; // 0x70
        TArray<USetParameterValue*> PreviousValues{}; // 0x80
        uint8 padding_1[0x8]{}; // 0x90

        // Functions.
    };


}
