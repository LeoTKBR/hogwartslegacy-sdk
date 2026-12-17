#ifndef UE4SS_SDK_HydraManager_HPP
#define UE4SS_SDK_HydraManager_HPP

struct FMOTD
{
    FString content;                                                                  // 0x0000 (size: 0x10)
    FString ImageURL;                                                                 // 0x0010 (size: 0x10)
    int32 ImgSizeX;                                                                   // 0x0020 (size: 0x4)
    int32 ImgSizeY;                                                                   // 0x0024 (size: 0x4)

}; // Size: 0x28

#endif
