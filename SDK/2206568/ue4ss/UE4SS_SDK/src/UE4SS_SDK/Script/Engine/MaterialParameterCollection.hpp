#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/CollectionScalarParameter.hpp>
#include <UE4SS_SDK/Script/Engine/CollectionVectorParameter.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialParameterCollection : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FGuid StateId{}; // 0x28
        TArray<FCollectionScalarParameter> ScalarParameters{}; // 0x38
        TArray<FCollectionVectorParameter> VectorParameters{}; // 0x48
        uint8 padding_1[0x18]{}; // 0x58

        // Functions.
    };


}
