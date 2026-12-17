#ifndef UE4SS_SDK_STR_SeasonSelectorData_HPP
#define UE4SS_SDK_STR_SeasonSelectorData_HPP

struct FSTR_SeasonSelectorData
{
    TArray<TSoftObjectPtr<class UMaterialInterface>> SpringMaterials_8_C06C40044DF89304322294B243CBAB40; // 0x0000 (size: 0x10)
    TArray<TSoftObjectPtr<class UMaterialInterface>> SummerMaterials_10_6F6C8543448398AAE0599AA3D29A558B; // 0x0010 (size: 0x10)
    TArray<TSoftObjectPtr<class UMaterialInterface>> FallMaterials_12_3DC430C145E42709526B9E97803BD9E5; // 0x0020 (size: 0x10)
    TArray<TSoftObjectPtr<class UMaterialInterface>> WinterMaterials_14_3A711BF2461A671923CF9FA378FECBBC; // 0x0030 (size: 0x10)
    TMap<ESeasonEnum, TSoftObjectPtr<class UStaticMesh>> SeasonMeshes_4_CAA698054DF062D773DFE9A9A44AC999; // 0x0040 (size: 0x50)

}; // Size: 0x90

#endif
