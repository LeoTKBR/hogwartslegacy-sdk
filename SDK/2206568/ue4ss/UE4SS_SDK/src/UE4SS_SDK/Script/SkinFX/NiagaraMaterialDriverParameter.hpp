#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/ENiagaraMaterialDriverParameterType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNiagaraMaterialDriverParameter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FNiagaraMaterialDriverParameter& operator=(const FNiagaraMaterialDriverParameter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName NiagaraVariableName{}; // 0x0
        ENiagaraMaterialDriverParameterType Type{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        FName MaterialParameter{}; // 0xC
        float Scale{}; // 0x14
        bool bEnabled{}; // 0x18
        bool bScale{}; // 0x19
        uint8 padding_2[0x2]{}; // 0x1A

        // Functions.
    };


}
