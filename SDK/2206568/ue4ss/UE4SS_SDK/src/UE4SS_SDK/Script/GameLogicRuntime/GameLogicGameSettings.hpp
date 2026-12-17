#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/EGameLogicEditorPanel.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/EGameLogicElementSize.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/GameLogicRealmSettings.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Global_GameLogicElement.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Global_GameLogicExpression.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Global_GameLogicPropositional_Bitfield.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Global_GameLogicPropositional_Enum.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Global_GameLogicPropositional_Float.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Global_GameLogicPropositional_Int32.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Global_GameLogicPropositional_String.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Global_GameLogicVar_Bitfield.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Global_GameLogicVar_Bool.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Global_GameLogicVar_Enum.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Global_GameLogicVar_Float.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Global_GameLogicVar_Int32.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Global_GameLogicVar_String.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Global_GameLogicVar_Timer.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x168 (unaligned: 0x168, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameLogicGameSettings : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        TArray<FName> Realms{}; // 0x38
        TMap<FName, FGameLogicRealmSettings> RealmSettings{}; // 0x48
        TArray<FGlobal_GameLogicVar_Bool> BoolVars{}; // 0x98
        TArray<FGlobal_GameLogicVar_Int32> Int32Vars{}; // 0xA8
        TArray<FGlobal_GameLogicVar_Float> FloatVars{}; // 0xB8
        TArray<FGlobal_GameLogicVar_Timer> TimerVars{}; // 0xC8
        TArray<FGlobal_GameLogicVar_Enum> EnumVars{}; // 0xD8
        TArray<FGlobal_GameLogicVar_Bitfield> BitfieldVars{}; // 0xE8
        TArray<FGlobal_GameLogicVar_String> StringVars{}; // 0xF8
        TArray<FGlobal_GameLogicPropositional_Int32> PropInt32s{}; // 0x108
        TArray<FGlobal_GameLogicPropositional_Float> PropFloats{}; // 0x118
        TArray<FGlobal_GameLogicPropositional_Enum> PropEnums{}; // 0x128
        TArray<FGlobal_GameLogicPropositional_Bitfield> PropBitfields{}; // 0x138
        TArray<FGlobal_GameLogicPropositional_String> PropStrings{}; // 0x148
        TArray<FGlobal_GameLogicExpression> Expressions{}; // 0x158

        // Functions.
        static void SetElementSizeByPanelAndRealm(EGameLogicElementSize InSize, EGameLogicEditorPanel ElementType, FName RealmName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicGameSettings:SetElementSizeByPanelAndRealm", 12)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicGameSettings")
            UE_COPY_PROPERTY_CUSTOM(InSize, EGameLogicElementSize, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ElementType, EGameLogicEditorPanel, 0x1)
            UE_COPY_PROPERTY_CUSTOM(RealmName, FName, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RemoveElementByIndex(EGameLogicEditorPanel ElementType, int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicGameSettings:RemoveElementByIndex", 8)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicGameSettings")
            UE_COPY_PROPERTY_CUSTOM(ElementType, EGameLogicEditorPanel, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void MoveElementByIndex(EGameLogicEditorPanel ElementType, int32 Index, int32 IndexDelta, bool bUseRealm, FName RealmName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicGameSettings:MoveElementByIndex", 24)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicGameSettings")
            UE_COPY_PROPERTY_CUSTOM(ElementType, EGameLogicEditorPanel, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(IndexDelta, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bUseRealm, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(RealmName, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool IsValidElementName(FName& InName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicGameSettings:IsValidElementName", 9)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicGameSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsUniqueElementName(FName& InName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicGameSettings:IsUniqueElementName", 9)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicGameSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static int32 GetIndexFromElement(EGameLogicEditorPanel ElementType, FGlobal_GameLogicElement& InElement, bool bUseRealm, FName RealmName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicGameSettings:GetIndexFromElement", 56)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicGameSettings")
            UE_COPY_PROPERTY_CUSTOM(ElementType, EGameLogicEditorPanel, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUseRealm, bool, 0x28)
            UE_COPY_PROPERTY_CUSTOM(RealmName, FName, 0x2C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InElement, FGlobal_GameLogicElement, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x34)
        }
        static EGameLogicElementSize GetElementSizeByPanelAndRealm(EGameLogicEditorPanel ElementType, FName RealmName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicGameSettings:GetElementSizeByPanelAndRealm", 13)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicGameSettings")
            UE_COPY_PROPERTY_CUSTOM(ElementType, EGameLogicEditorPanel, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RealmName, FName, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EGameLogicElementSize, 0xC)
        }
        void GetElementNames(TArray<FName>& ElementNames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicGameSettings:GetElementNames", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ElementNames, TArray<FName>, 0x0)
        }
        static int32 GetCountFromElement(EGameLogicEditorPanel ElementType, bool bUseRealm, FName RealmName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicGameSettings:GetCountFromElement", 16)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicGameSettings")
            UE_COPY_PROPERTY_CUSTOM(ElementType, EGameLogicEditorPanel, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUseRealm, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(RealmName, FName, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0xC)
        }
        static bool ElementPanelHasReferences(EGameLogicEditorPanel ElementType, FName RealmName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicGameSettings:ElementPanelHasReferences", 13)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicGameSettings")
            UE_COPY_PROPERTY_CUSTOM(ElementType, EGameLogicEditorPanel, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RealmName, FName, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        static bool ElementHasReferences(FName ElementName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicGameSettings:ElementHasReferences", 9)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicGameSettings")
            UE_COPY_PROPERTY_CUSTOM(ElementName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static void DestroyRealm(FName RealmName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicGameSettings:DestroyRealm", 8)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicGameSettings")
            UE_COPY_PROPERTY_CUSTOM(RealmName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool DestroyElementsByRealm(EGameLogicEditorPanel ElementType, FName RealmName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicGameSettings:DestroyElementsByRealm", 13)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicGameSettings")
            UE_COPY_PROPERTY_CUSTOM(ElementType, EGameLogicEditorPanel, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RealmName, FName, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        static void CreateRealm(FName RealmName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicGameSettings:CreateRealm", 8)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicGameSettings")
            UE_COPY_PROPERTY_CUSTOM(RealmName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static FName ComputeUniqueElementName(FName& BaseName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicGameSettings:ComputeUniqueElementName", 16)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicGameSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BaseName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static FName AddElementToRealm(EGameLogicEditorPanel ElementType, FName RealmName, int32 Index, bool bCopyIndex, int32 IndexToCopy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameLogicRuntime.GameLogicGameSettings:AddElementToRealm", 32)
            UE_SET_STATIC_SELF("/Script/GameLogicRuntime.Default__GameLogicGameSettings")
            UE_COPY_PROPERTY_CUSTOM(ElementType, EGameLogicEditorPanel, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RealmName, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bCopyIndex, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(IndexToCopy, int32, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x18)
        }
    };


}
