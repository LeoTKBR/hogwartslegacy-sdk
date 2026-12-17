#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithObjectTemplate.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UDatasmithActorTemplate : public WSDK::UDatasmithObjectTemplate
    {
    public:
        // Properties.
        TSet<FName> Layers{}; // 0x30
        TSet<FName> Tags{}; // 0x80

        // Functions.
    };


}
