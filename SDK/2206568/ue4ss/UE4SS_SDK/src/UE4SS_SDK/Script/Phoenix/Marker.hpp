#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API AMarker : public WSDK::AActor
    {
    public:
        // Properties.
        FName UniqueName{}; // 0x248

        // Functions.
        FName GenerateUniqueName(FName InBaseName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Marker:GenerateUniqueName", 16)
            UE_COPY_PROPERTY_CUSTOM(InBaseName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
    };


}
