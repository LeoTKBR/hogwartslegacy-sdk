#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x268
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemyInfo : public WSDK::UUserWidget
    {
    public:
        // Properties.
        float Health{}; // 0x268
        FName Name{}; // 0x26C
        bool Visible{}; // 0x274
        uint8 padding_1[0x3]{}; // 0x275

        // Functions.
        void Show(bool VisibleIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyInfo:Show", 1)
            UE_COPY_PROPERTY_CUSTOM(VisibleIn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetName(FName NameIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyInfo:SetName", 8)
            UE_COPY_PROPERTY_CUSTOM(NameIn, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHelthPercentage(float HealthIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyInfo:SetHelthPercentage", 4)
            UE_COPY_PROPERTY_CUSTOM(HealthIn, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleShow(bool VisibleIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyInfo:HandleShow", 1)
            UE_COPY_PROPERTY_CUSTOM(VisibleIn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleNameChanged(FName NameIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyInfo:HandleNameChanged", 8)
            UE_COPY_PROPERTY_CUSTOM(NameIn, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleHealthPercentageChanged(float HealthIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyInfo:HandleHealthPercentageChanged", 4)
            UE_COPY_PROPERTY_CUSTOM(HealthIn, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
