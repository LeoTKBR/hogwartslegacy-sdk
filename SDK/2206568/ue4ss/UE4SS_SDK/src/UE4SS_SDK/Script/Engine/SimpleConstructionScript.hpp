#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class USCS_Node;

    // Super Size: 0x28
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API USimpleConstructionScript : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<USCS_Node*> RootNodes{}; // 0x28
        TArray<USCS_Node*> AllNodes{}; // 0x38
        USCS_Node* DefaultSceneRootNode{}; // 0x48
        uint8 padding_1[0x50]{}; // 0x50

        // Functions.
    };


}
