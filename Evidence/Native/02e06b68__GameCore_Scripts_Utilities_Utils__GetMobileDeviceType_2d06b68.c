/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$GetMobileDeviceType
int32_t _GameCore_Scripts_Utilities_Utils__GetMobileDeviceType (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$GetMobileDeviceType
   int32_t _GameCore_Scripts_Utilities_Utils__GetMobileDeviceType (const MethodInfo* method); */

bool _GameCore_Scripts_Utilities_Utils__GetMobileDeviceType_2d06b68(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  
  lVar4 = UnityEngine_SystemInfo__get_deviceModel_586fed8(0);
  if (lVar4 != 0) {
    System_String__ToLower_4d3bc0c(lVar4,0);
    fVar5 = (float)UnityEngine_Screen__get_dpi_583d824(0);
    iVar2 = UnityEngine_Screen__get_width_583d7d4(0);
    if (fVar5 <= 0.0) {
      iVar3 = UnityEngine_Screen__get_height_583d7fc(0);
      if (iVar3 <= iVar2) {
        iVar2 = iVar3;
      }
      bVar1 = 0x2ff < iVar2;
    }
    else {
      fVar5 = (float)UnityEngine_Screen__get_dpi_583d824();
      iVar3 = UnityEngine_Screen__get_height_583d7fc(0);
      fVar6 = (float)UnityEngine_Screen__get_dpi_583d824(0);
      bVar1 = 7.0 <= SQRT(((float)iVar2 / fVar5) * ((float)iVar2 / fVar5) +
                          ((float)iVar3 / fVar6) * ((float)iVar3 / fVar6));
    }
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

