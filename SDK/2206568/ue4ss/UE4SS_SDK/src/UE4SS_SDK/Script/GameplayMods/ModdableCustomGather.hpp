#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IModdableCustomGather : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        TArray<UObject*> GatherAssociatedModdables()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.ModdableCustomGather:GatherAssociatedModdables", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UObject*>, 0x0)
        }
    };


}
