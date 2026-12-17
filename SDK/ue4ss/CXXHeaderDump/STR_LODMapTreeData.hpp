#ifndef UE4SS_SDK_STR_LODMapTreeData_HPP
#define UE4SS_SDK_STR_LODMapTreeData_HPP

struct FSTR_LODMapTreeData
{
    FTransform ComponentTransform_16_0E3E8E4F4177CBC6A30BB3AD17D7330A;                // 0x0000 (size: 0x30)
    class UStaticMesh* StaticMesh_22_69AE1F3542D16BD8BE6C2EAF28676042;                // 0x0030 (size: 0x8)
    TArray<FTransform> InstancesTranforms_17_5E1770A84EA4726260C53F97536E51CF;        // 0x0038 (size: 0x10)
    bool HasSeasonSelector_25_7BCD924D416B47125FEB0291D541F549;                       // 0x0048 (size: 0x1)
    FSTR_SeasonSelectorData SeasonSelectorData_21_211C91E6426C2DF256643292C62C5CE4;   // 0x0050 (size: 0x90)

}; // Size: 0xE0

#endif
