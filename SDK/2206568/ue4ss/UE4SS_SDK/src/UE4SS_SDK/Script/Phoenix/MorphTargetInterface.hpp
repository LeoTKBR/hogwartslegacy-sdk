#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IMorphTargetInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        bool OnMorphTargetsReceived(TMap<FName, float>& MorphTargets)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MorphTargetInterface:OnMorphTargetsReceived", 81)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MorphTargets, UE_WITH_OUTER(TMap, FName, float), 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x50)
        }
    };


}
