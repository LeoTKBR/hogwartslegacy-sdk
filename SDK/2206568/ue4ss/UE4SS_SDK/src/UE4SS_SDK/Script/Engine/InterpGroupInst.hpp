#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class UInterpGroup;
    class UInterpTrackInst;

    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpGroupInst : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UInterpGroup* Group{}; // 0x28
        AActor* GroupActor{}; // 0x30
        TArray<UInterpTrackInst*> TrackInst{}; // 0x38

        // Functions.
    };


}
