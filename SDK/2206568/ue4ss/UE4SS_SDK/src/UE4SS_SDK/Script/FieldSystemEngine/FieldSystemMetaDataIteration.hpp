#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FieldSystemEngine/FieldSystemMetaData.hpp>

namespace WSDK
{
    class UFieldSystemMetaDataIteration;

    // Super Size: 0xD0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UFieldSystemMetaDataIteration : public WSDK::UFieldSystemMetaData
    {
    public:
        // Properties.
        int32 iterations{}; // 0xD0
        uint8 padding_1[0x4]{}; // 0xD4

        // Functions.
        UFieldSystemMetaDataIteration* SetMetaDataIteration(int32 iterations)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.FieldSystemMetaDataIteration:SetMetaDataIteration", 16)
            UE_COPY_PROPERTY_CUSTOM(iterations, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UFieldSystemMetaDataIteration*, 0x8)
        }
    };


}
