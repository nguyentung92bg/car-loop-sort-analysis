/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Configuration.BaseConfig$$IsVersionSupported
bool _GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig__IsVersionSupported (_GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Configuration.BaseConfig$$IsVersionSupported
   bool _GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig__IsVersionSupported
   (_GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig__IsVersionSupported_2af6ce4
          (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  
                    /* catch() { ... } // from try @ 02bf6a3c with catch @ 02bf6ce4 */
  puVar1 = PTR_DAT_060711c8;
                    /* catch() { ... } // from try @ 02bf6a28 with catch @ 02bf6ce8 */
                    /* catch() { ... } // from try @ 02bf6cbc with catch @ 02bf6cec */
                    /* catch() { ... } // from try @ 02bf6a68 with catch @ 02bf6cf0 */
                    /* catch() { ... } // from try @ 02bf6a18 with catch @ 02bf6cf4
                       catch() { ... } // from try @ 02bf6cc0 with catch @ 02bf6cf4 */
                    /* catch() { ... } // from try @ 02bf6a9c with catch @ 02bf6cf8 */
                    /* catch() { ... } // from try @ 02bf6b7c with catch @ 02bf6cfc */
  if ((bRam000000000646e901 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02bf6d14 to 02cf6d2b has its CatchHandler @ 02bf6d74 */
    bRam000000000646e901 = 1;
  }
  lVar5 = *(long *)(param_1 + 0x28);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02bf6d2c to 02cf6d63 has its CatchHandler @ 02bf6990 */
  puVar1 = PTR_DAT_0606d950;
  if ((bRam000000000646fb0a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d950,0);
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
  fVar6 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__GetVersionValue_2d02b70(uVar3);
  if ((lVar5 != 0) && (*(long *)(lVar5 + 0x10) != 0)) {
    fVar7 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__GetVersionValue_2d02b70
                             (*(undefined8 *)(*(long *)(lVar5 + 0x10) + 0x10));
    if (fVar7 <= fVar6) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = UnityEngine_Application__get_version_582f788(0);
      lVar4 = *(long *)puVar2;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c(lVar4);
      }
      fVar6 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__GetVersionValue_2d02b70
                               (uVar3);
      if (*(long *)(lVar5 + 0x10) == 0) goto LAB_02e082e4;
      fVar7 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__GetVersionValue_2d02b70
                               (*(undefined8 *)(*(long *)(lVar5 + 0x10) + 0x18));
      if (fVar6 <= fVar7) {
        return 1;
      }
    }
    return 0;
  }
LAB_02e082e4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

