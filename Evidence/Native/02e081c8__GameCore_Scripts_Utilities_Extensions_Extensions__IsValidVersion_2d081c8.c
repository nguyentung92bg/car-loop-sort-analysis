/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$IsValidVersion
bool _GameCore_Scripts_Utilities_Extensions_Extensions__IsValidVersion (_GameCore_Scripts_Utilities_Extensions_AppVersionInfo_o* versionInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$IsValidVersion
   bool _GameCore_Scripts_Utilities_Extensions_Extensions__IsValidVersion
   (_GameCore_Scripts_Utilities_Extensions_AppVersionInfo_o* versionInfo, const MethodInfo* method);
    */

undefined8 _GameCore_Scripts_Utilities_Extensions_Extensions__IsValidVersion_2d081c8(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  
  puVar1 = PTR_DAT_0606d950;
  if ((bRam000000000646fb0a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d950);
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb0a = 1;
  }
  puVar2 = PTR_DAT_060711c8;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Application__get_version_582f788(0);
  lVar4 = *(long *)puVar2;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c(lVar4);
  }
  fVar5 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__GetVersionValue_2d02b70(uVar3);
  if ((param_1 != 0) && (*(long *)(param_1 + 0x10) != 0)) {
    fVar6 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__GetVersionValue_2d02b70
                             (*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x10));
    if (fVar6 <= fVar5) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = UnityEngine_Application__get_version_582f788(0);
      lVar4 = *(long *)puVar2;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c(lVar4);
      }
      fVar5 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__GetVersionValue_2d02b70
                               (uVar3);
      if (*(long *)(param_1 + 0x10) == 0) goto LAB_02e082e4;
      fVar6 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__GetVersionValue_2d02b70
                               (*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x18));
      if (fVar5 <= fVar6) {
        return 1;
      }
    }
    return 0;
  }
LAB_02e082e4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

