#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x370
    // Size: 0x380 (unaligned: 0x380, alignment: 0x8)
    class RC_UE4SS_SDK_API UFrontEnd_MenuWidget : public WSDK::UScreen
    {
    public:
        // Properties.
        TArray<FName> LevelNames{}; // 0x370

        // Functions.
        void SetMenuLegend(TArray<FLegendItemData>& LegendArray)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FrontEnd_MenuWidget:SetMenuLegend", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendArray, TArray<FLegendItemData>, 0x0)
        }
        bool ExecuteLoad(FString& Filename, int32 CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FrontEnd_MenuWidget:ExecuteLoad", 21)
            UE_COPY_PROPERTY_CUSTOM(Filename, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
    };


}
