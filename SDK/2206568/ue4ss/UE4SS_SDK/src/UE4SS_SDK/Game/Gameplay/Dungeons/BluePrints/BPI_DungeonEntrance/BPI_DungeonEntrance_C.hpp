#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/Engine/DataTableRowHandle.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IBPI_DungeonEntrance_C : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void ExecuteLevelLoad()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BPI_DungeonEntrance.BPI_DungeonEntrance_C:ExecuteLevelLoad", 0)
            UE_CALL_FUNCTION()
        }
        void GetDungeonDatatableHandle(FDataTableRowHandle& DungeonNameList)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BPI_DungeonEntrance.BPI_DungeonEntrance_C:GetDungeonDatatableHandle", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DungeonNameList, FDataTableRowHandle, 0x0)
        }
    };


}
