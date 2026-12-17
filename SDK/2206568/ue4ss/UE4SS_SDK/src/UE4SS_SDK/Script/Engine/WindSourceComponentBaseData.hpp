#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EWindSourceCombine.hpp>
#include <UE4SS_SDK/Script/Engine/WindSourceComponentBase.hpp>

namespace WSDK
{
    class UWindGustController;

    // Super Size: 0x220
    // Size: 0x240 (unaligned: 0x238, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UWindSourceComponentBaseData : public WSDK::UWindSourceComponentBase
    {
    public:
        // Properties.
        UWindGustController* WindGustController{}; // 0x220
        float Outdoors{}; // 0x228
        float Priority{}; // 0x22C
        EWindSourceCombine SourceCombine{}; // 0x230
        uint8 padding_1[0x7]{}; // 0x231

        // Functions.
        void SetWindGustController(UWindGustController* InWindGustController)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindSourceComponentBaseData:SetWindGustController", 8)
            UE_COPY_PROPERTY_CUSTOM(InWindGustController, UWindGustController*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSourceCombine(EWindSourceCombine InNewSourceCombine)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindSourceComponentBaseData:SetSourceCombine", 1)
            UE_COPY_PROPERTY_CUSTOM(InNewSourceCombine, EWindSourceCombine, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPriority(float InNewPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindSourceComponentBaseData:SetPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewPriority, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOutdoors(float InNewOutdoors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindSourceComponentBaseData:SetOutdoors", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewOutdoors, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };
    #pragma pack(pop)


}
