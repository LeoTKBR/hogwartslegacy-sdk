#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/VCSlot.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UVirtualContainer : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x28

        // Functions.
        bool IsFinite(FString& ContainerID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VirtualContainer:IsFinite", 17)
            UE_COPY_PROPERTY_CUSTOM(ContainerID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        TArray<FVCSlot> GetContents(FString& ContainerID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VirtualContainer:GetContents", 32)
            UE_COPY_PROPERTY_CUSTOM(ContainerID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FVCSlot>, 0x10)
        }
    };


}
