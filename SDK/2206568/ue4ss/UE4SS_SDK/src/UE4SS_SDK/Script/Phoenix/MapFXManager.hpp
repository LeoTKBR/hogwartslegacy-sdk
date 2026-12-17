#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapFXItem.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMapFX;
    class UMapFXChain;

    // Super Size: 0x28
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UMapFXManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<FMapFXItem> FXList{}; // 0x28
        TArray<UMapFX*> FXActiveList{}; // 0x38
        TArray<UMapFXChain*> FXChainActiveList{}; // 0x48
        uint8 padding_1[0x18]{}; // 0x58

        // Functions.
        void FXComplete(UMapFX* MapFX)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapFXManager:FXComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(MapFX, UMapFX*, 0x0)
            UE_CALL_FUNCTION()
        }
        void FXChainComplete(UMapFXChain* MapFXChain)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapFXManager:FXChainComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(MapFXChain, UMapFXChain*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
