#ifndef UE4SS_SDK_BPI_DungeonEntrance_HPP
#define UE4SS_SDK_BPI_DungeonEntrance_HPP

class IBPI_DungeonEntrance_C : public IInterface
{

    void ExecuteLevelLoad();
    void GetDungeonDatatableHandle(FDataTableRowHandle& DungeonNameList);
}; // Size: 0x28

#endif
