#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/FXUpdate.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2Handle.hpp>
#include <UE4SS_SDK/Script/Phoenix/FXUpdateInfo.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UMultiFX2_Base;

    // Super Size: 0x28
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXUpdate_Tick : public WSDK::UFXUpdate
    {
    public:
        // Properties.
        float UpdateRate{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C
        TMap<FMultiFX2Handle, FFXUpdateInfo> UpdateInfos{}; // 0x30

        // Functions.
        void Update(FMultiFX2Handle InHandle, UMultiFX2_Base* InMultiBase)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FXUpdate_Tick:Update", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint64, InHandle.Handle, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InMultiBase, UMultiFX2_Base*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
