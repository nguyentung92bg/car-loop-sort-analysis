/* IL2CPP: _GameCore.Scripts.HapticSystem.HapticManager$$set_RemoteParameters
void _GameCore_Scripts_HapticSystem_HapticManager__set_RemoteParameters (_GameCore_Scripts_HapticSystem_HapticManager_o* __this, _GameCore_Scripts_HapticSystem_RemoteParameters_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.HapticSystem.HapticManager$$set_RemoteParameters
   void _GameCore_Scripts_HapticSystem_HapticManager__set_RemoteParameters
   (_GameCore_Scripts_HapticSystem_HapticManager_o* __this,
   _GameCore_Scripts_HapticSystem_RemoteParameters_o* value, const MethodInfo* method); */

void _GameCore_Scripts_HapticSystem_HapticManager__set_RemoteParameters_2929088
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  
  *(undefined8 *)(param_1 + 0x28) = param_2;
  thunk_FUN_028d9024();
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

