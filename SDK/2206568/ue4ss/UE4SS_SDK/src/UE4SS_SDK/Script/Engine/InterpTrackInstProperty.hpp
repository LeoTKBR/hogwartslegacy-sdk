#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/InterpTrackInst.hpp>
#include <Unreal/FieldPath.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpTrackInstProperty : public WSDK::UInterpTrackInst
    {
    public:
        // Properties.
        TFieldPath<FProperty> InterpProperty{}; // 0x28
        UObject* PropertyOuterObjectInst{}; // 0x48

        // Functions.
    };


}
