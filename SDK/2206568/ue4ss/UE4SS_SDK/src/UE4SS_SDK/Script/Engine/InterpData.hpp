#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UInterpCurveEdSetup;
    class UInterpGroup;
    class UInterpGroupDirector;

    // Super Size: 0x28
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpData : public RC::Unreal::UObject
    {
    public:
        // Properties.
        float InterpLength{}; // 0x28
        float PathBuildTime{}; // 0x2C
        TArray<UInterpGroup*> InterpGroups{}; // 0x30
        UInterpCurveEdSetup* CurveEdSetup{}; // 0x40
        float EdSectionStart{}; // 0x48
        float EdSectionEnd{}; // 0x4C
        uint8 bShouldBakeAndPrune : 1{}; // 0x50 (0x1)
        uint8 padding_1 : 1{}; // 0x50 (0x2)
        uint8 padding_2 : 1{}; // 0x50 (0x4)
        uint8 padding_3 : 1{}; // 0x50 (0x8)
        uint8 padding_4 : 1{}; // 0x50 (0x10)
        uint8 padding_5 : 1{}; // 0x50 (0x20)
        uint8 padding_6 : 1{}; // 0x50 (0x40)
        uint8 padding_7 : 1{}; // 0x50 (0x80)
        uint8 padding_8[0x7]{}; // 0x51
        UInterpGroupDirector* CachedDirectorGroup{}; // 0x58
        TArray<FName> AllEventNames{}; // 0x60

        // Functions.
    };


}
