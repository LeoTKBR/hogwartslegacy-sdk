#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/InterpTrackVectorBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x90
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpTrackVectorMaterialParam : public WSDK::UInterpTrackVectorBase
    {
    public:
        // Properties.
        TArray<UMaterialInterface*> TargetMaterials{}; // 0x90
        FName ParamName{}; // 0xA0

        // Functions.
    };


}
