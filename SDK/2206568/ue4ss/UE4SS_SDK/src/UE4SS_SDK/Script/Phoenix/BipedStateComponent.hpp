#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/BaseStateComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/BipedStateData.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x5A8
    // Size: 0x8B8 (unaligned: 0x8B8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBipedStateComponent : public WSDK::UBaseStateComponent
    {
    public:
        // Properties.
        FBipedStateData BipedStateData{}; // 0x5A8
        FDbSingleColumnInfo TeamAsset{}; // 0x828
        uint8 padding_1[0x8]{}; // 0x8B0

        // Functions.
        void SetTeamName(FName InTeamName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BipedStateComponent:SetTeamName", 8)
            UE_COPY_PROPERTY_CUSTOM(InTeamName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        FName GetTeamName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BipedStateComponent:GetTeamName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
    };


}
