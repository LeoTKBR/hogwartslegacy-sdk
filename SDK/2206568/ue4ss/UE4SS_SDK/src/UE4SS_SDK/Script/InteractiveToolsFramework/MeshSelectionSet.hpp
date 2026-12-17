#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/SelectionSet.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UMeshSelectionSet : public WSDK::USelectionSet
    {
    public:
        // Properties.
        TArray<int32> Vertices{}; // 0x40
        TArray<int32> Edges{}; // 0x50
        TArray<int32> Faces{}; // 0x60
        TArray<int32> Groups{}; // 0x70

        // Functions.
    };


}
