#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class USceneRigScriptNode;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigScriptNode : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<USceneRigScriptNode*> PreviousNodes{}; // 0x28
        USceneRigScriptNode* NextNode{}; // 0x38

        // Functions.
    };


}
