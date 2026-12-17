#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreRatingVoteDirection.hpp>
#include <UE4SS_SDK/Script/cfcore/MyRatings.hpp>
#include <UE4SS_SDK/Script/cfcore/RatingDetails.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <UE4SS_SDK/cfcore_ui/Widgets/Buttons/CustomButtonSystem/UI_Button_Ark_Global_Base/UI_Button_Ark_Global_Base_C.hpp>

namespace WSDK
{
    // Super Size: 0x610
    // Size: 0x6A0 (unaligned: 0x6A0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_Button_Ark_Global_LikeDislike_C : public WSDK::UUI_Button_Ark_Global_Base_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x610
        ECFCoreRatingVoteDirection VoteAction{}; // 0x618
        uint8 padding_1[0x7]{}; // 0x619
        int64 modId{}; // 0x620
        FMyRatings MyRatings{}; // 0x628
        ECFCoreRatingVoteDirection ButtonTrueState{}; // 0x648
        uint8 padding_2[0x7]{}; // 0x649
        FMulticastScriptDelegate OnFinishedLikeAction{}; // 0x650
        FLinearColor DefaultFillColor{}; // 0x660
        FLinearColor CurrentFillColor{}; // 0x670
        FRatingDetails ratings{}; // 0x680

        // Functions.
        bool IsCurrentButtonEnabled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/CustomButtonSystem/UI_Button_Ark_Global_LikeDislike.UI_Button_Ark_Global_LikeDislike_C:IsCurrentButtonEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void UpdateToNewRatingAction()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/CustomButtonSystem/UI_Button_Ark_Global_LikeDislike.UI_Button_Ark_Global_LikeDislike_C:UpdateToNewRatingAction", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/CustomButtonSystem/UI_Button_Ark_Global_LikeDislike.UI_Button_Ark_Global_LikeDislike_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateButtonStatus()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/CustomButtonSystem/UI_Button_Ark_Global_LikeDislike.UI_Button_Ark_Global_LikeDislike_C:UpdateButtonStatus", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_Button_Ark_Global_LikeDislike(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/CustomButtonSystem/UI_Button_Ark_Global_LikeDislike.UI_Button_Ark_Global_LikeDislike_C:ExecuteUbergraph_UI_Button_Ark_Global_LikeDislike", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFinishedLikeAction__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Buttons/CustomButtonSystem/UI_Button_Ark_Global_LikeDislike.UI_Button_Ark_Global_LikeDislike_C:OnFinishedLikeAction__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
