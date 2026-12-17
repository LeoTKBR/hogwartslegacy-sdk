#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BoxComponent.hpp>

namespace WSDK
{
    // Super Size: 0x4B0
    // Size: 0x4B0 (unaligned: 0x4B0, alignment: 0x10)
    class RC_UE4SS_SDK_API UFoliageRemoverBoundsComponent : public WSDK::UBoxComponent
    {
    public:
        // Properties.
        bool CanBeActivated{}; // 0x4A8
        uint8 padding_1[0x7]{}; // 0x4A9

        // Functions.
        void RemoveVegetationInsideBounds()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoliageRemoverBoundsComponent:RemoveVegetationInsideBounds", 0)
            UE_CALL_FUNCTION()
        }
    };


}
