#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/PersistentData/CharacterSaveGameInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/HouseIds.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ULegendItem;
    class UPopupScreen;
    class UUI_BP_CharacterSelectButton_C;
    class UUI_BP_FrontEnd_Menu_C;
    class UUI_BP_Legend_Horizontal_Screen_C;

    // Super Size: 0x370
    // Size: 0x3F8 (unaligned: 0x3F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CrossGenSaveData_C : public WSDK::UScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x370
        UUI_BP_CharacterSelectButton_C* characterSlot1{}; // 0x378
        UUI_BP_CharacterSelectButton_C* characterSlot2{}; // 0x380
        UUI_BP_CharacterSelectButton_C* characterSlot3{}; // 0x388
        UUI_BP_CharacterSelectButton_C* characterSlot4{}; // 0x390
        UUI_BP_Legend_Horizontal_Screen_C* LegendBar{}; // 0x398
        TArray<UUI_BP_CharacterSelectButton_C*> SlotArray{}; // 0x3A0
        int32 TempSlotCount{}; // 0x3B0
        uint8 padding_1[0x4]{}; // 0x3B4
        TArray<FCharacterSaveGameInfo> PlayableCharacters{}; // 0x3B8
        TEnumAsByte<HouseIds> House{}; // 0x3C8
        uint8 padding_2[0x7]{}; // 0x3C9
        UPopupScreen* FailedTransferPopup{}; // 0x3D0
        ULegendItem* SelectLegendItem{}; // 0x3D8
        UUI_BP_FrontEnd_Menu_C* FrontEnd{}; // 0x3E0
        FString PlatformSaveTime{}; // 0x3E8

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CrossGenSaveData/UI_BP_CrossGenSaveData.UI_BP_CrossGenSaveData_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CrossGenSaveData/UI_BP_CrossGenSaveData.UI_BP_CrossGenSaveData_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CrossGenSaveData_characterSlot1_K2Node_ComponentBoundEvent_0_OnCharacterClicked__DelegateSignature(UUI_BP_CharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CrossGenSaveData/UI_BP_CrossGenSaveData.UI_BP_CrossGenSaveData_C:BndEvt__UI_BP_CrossGenSaveData_characterSlot1_K2Node_ComponentBoundEvent_0_OnCharacterClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CrossGenSaveData_characterSlot2_K2Node_ComponentBoundEvent_1_OnCharacterClicked__DelegateSignature(UUI_BP_CharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CrossGenSaveData/UI_BP_CrossGenSaveData.UI_BP_CrossGenSaveData_C:BndEvt__UI_BP_CrossGenSaveData_characterSlot2_K2Node_ComponentBoundEvent_1_OnCharacterClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CrossGenSaveData_characterSlot3_K2Node_ComponentBoundEvent_2_OnCharacterClicked__DelegateSignature(UUI_BP_CharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CrossGenSaveData/UI_BP_CrossGenSaveData.UI_BP_CrossGenSaveData_C:BndEvt__UI_BP_CrossGenSaveData_characterSlot3_K2Node_ComponentBoundEvent_2_OnCharacterClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CrossGenSaveData_characterSlot4_K2Node_ComponentBoundEvent_3_OnCharacterClicked__DelegateSignature(UUI_BP_CharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CrossGenSaveData/UI_BP_CrossGenSaveData.UI_BP_CrossGenSaveData_C:BndEvt__UI_BP_CrossGenSaveData_characterSlot4_K2Node_ComponentBoundEvent_3_OnCharacterClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CrossGenSaveData_NewVar_0_K2Node_ComponentBoundEvent_4_PopupButtonEvent__DelegateSignature(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CrossGenSaveData/UI_BP_CrossGenSaveData.UI_BP_CrossGenSaveData_C:BndEvt__UI_BP_CrossGenSaveData_NewVar_0_K2Node_ComponentBoundEvent_4_PopupButtonEvent__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CrossGenSaveData_characterSlot1_K2Node_ComponentBoundEvent_5_OnCharacterHovered__DelegateSignature(UUI_BP_CharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CrossGenSaveData/UI_BP_CrossGenSaveData.UI_BP_CrossGenSaveData_C:BndEvt__UI_BP_CrossGenSaveData_characterSlot1_K2Node_ComponentBoundEvent_5_OnCharacterHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CrossGenSaveData_characterSlot2_K2Node_ComponentBoundEvent_6_OnCharacterHovered__DelegateSignature(UUI_BP_CharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CrossGenSaveData/UI_BP_CrossGenSaveData.UI_BP_CrossGenSaveData_C:BndEvt__UI_BP_CrossGenSaveData_characterSlot2_K2Node_ComponentBoundEvent_6_OnCharacterHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CrossGenSaveData_characterSlot3_K2Node_ComponentBoundEvent_7_OnCharacterHovered__DelegateSignature(UUI_BP_CharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CrossGenSaveData/UI_BP_CrossGenSaveData.UI_BP_CrossGenSaveData_C:BndEvt__UI_BP_CrossGenSaveData_characterSlot3_K2Node_ComponentBoundEvent_7_OnCharacterHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CrossGenSaveData_characterSlot4_K2Node_ComponentBoundEvent_8_OnCharacterHovered__DelegateSignature(UUI_BP_CharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CrossGenSaveData/UI_BP_CrossGenSaveData.UI_BP_CrossGenSaveData_C:BndEvt__UI_BP_CrossGenSaveData_characterSlot4_K2Node_ComponentBoundEvent_8_OnCharacterHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CrossGenSaveData_characterSlot1_K2Node_ComponentBoundEvent_9_OnCharacterUnhovered__DelegateSignature(UUI_BP_CharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CrossGenSaveData/UI_BP_CrossGenSaveData.UI_BP_CrossGenSaveData_C:BndEvt__UI_BP_CrossGenSaveData_characterSlot1_K2Node_ComponentBoundEvent_9_OnCharacterUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CrossGenSaveData_characterSlot2_K2Node_ComponentBoundEvent_10_OnCharacterUnhovered__DelegateSignature(UUI_BP_CharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CrossGenSaveData/UI_BP_CrossGenSaveData.UI_BP_CrossGenSaveData_C:BndEvt__UI_BP_CrossGenSaveData_characterSlot2_K2Node_ComponentBoundEvent_10_OnCharacterUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CrossGenSaveData_characterSlot3_K2Node_ComponentBoundEvent_11_OnCharacterUnhovered__DelegateSignature(UUI_BP_CharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CrossGenSaveData/UI_BP_CrossGenSaveData.UI_BP_CrossGenSaveData_C:BndEvt__UI_BP_CrossGenSaveData_characterSlot3_K2Node_ComponentBoundEvent_11_OnCharacterUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CrossGenSaveData_characterSlot4_K2Node_ComponentBoundEvent_12_OnCharacterUnhovered__DelegateSignature(UUI_BP_CharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CrossGenSaveData/UI_BP_CrossGenSaveData.UI_BP_CrossGenSaveData_C:BndEvt__UI_BP_CrossGenSaveData_characterSlot4_K2Node_ComponentBoundEvent_12_OnCharacterUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_CharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFrontend(UUI_BP_FrontEnd_Menu_C* FrontEnd)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CrossGenSaveData/UI_BP_CrossGenSaveData.UI_BP_CrossGenSaveData_C:SetFrontend", 8)
            UE_COPY_PROPERTY_CUSTOM(FrontEnd, UUI_BP_FrontEnd_Menu_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnIntroEnded(int32 IntroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CrossGenSaveData/UI_BP_CrossGenSaveData.UI_BP_CrossGenSaveData_C:OnIntroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSaveSataTransferComplete_1(bool bResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CrossGenSaveData/UI_BP_CrossGenSaveData.UI_BP_CrossGenSaveData_C:OnSaveSataTransferComplete_1", 1)
            UE_COPY_PROPERTY_CUSTOM(bResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSaveSataTransferComplete_2(bool bResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CrossGenSaveData/UI_BP_CrossGenSaveData.UI_BP_CrossGenSaveData_C:OnSaveSataTransferComplete_2", 1)
            UE_COPY_PROPERTY_CUSTOM(bResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSaveSataTransferComplete_3(bool bResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CrossGenSaveData/UI_BP_CrossGenSaveData.UI_BP_CrossGenSaveData_C:OnSaveSataTransferComplete_3", 1)
            UE_COPY_PROPERTY_CUSTOM(bResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSaveSataTransferComplete_4(bool bResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CrossGenSaveData/UI_BP_CrossGenSaveData.UI_BP_CrossGenSaveData_C:OnSaveSataTransferComplete_4", 1)
            UE_COPY_PROPERTY_CUSTOM(bResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_CrossGenSaveData(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/CrossGenSaveData/UI_BP_CrossGenSaveData.UI_BP_CrossGenSaveData_C:ExecuteUbergraph_UI_BP_CrossGenSaveData", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
