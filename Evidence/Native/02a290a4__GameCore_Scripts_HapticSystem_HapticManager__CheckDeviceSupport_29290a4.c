/* IL2CPP: _GameCore.Scripts.HapticSystem.HapticManager$$CheckDeviceSupport
void _GameCore_Scripts_HapticSystem_HapticManager__CheckDeviceSupport (_GameCore_Scripts_HapticSystem_HapticManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.HapticSystem.HapticManager$$CheckDeviceSupport
   void _GameCore_Scripts_HapticSystem_HapticManager__CheckDeviceSupport
   (_GameCore_Scripts_HapticSystem_HapticManager_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_HapticSystem_HapticManager__CheckDeviceSupport_29290a4(long param_1)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  
                    /* try { // try from 02a290a4 to 02b290a7 has its CatchHandler @ 02a290f8 */
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646d94c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646d94c = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _GameCore_Scripts_Utilities_Extensions_Extensions__IsTablet_2d09c10(0);
  if ((uVar3 & 1) == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a290a4 with catch @ 02a290f8
                        */
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar2 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetAndroidApiLevel_2d09e20(0);
    lVar4 = _GameCore_Scripts_HapticSystem_HapticManager__get_RemoteParameters_2929000(param_1);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(int *)(lVar4 + 0x10) <= iVar2) {
      *(undefined1 *)(param_1 + 0x58) = 1;
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x58) = 0;
  return;
}

