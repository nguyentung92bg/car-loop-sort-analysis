/* IL2CPP: _GameCore.Scripts.CustomGameSettings.CustomGameSettings$$set_IsRemoteDataControllerActive
void _GameCore_Scripts_CustomGameSettings_CustomGameSettings__set_IsRemoteDataControllerActive (bool value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.CustomGameSettings.CustomGameSettings$$set_IsRemoteDataControllerActive
   void _GameCore_Scripts_CustomGameSettings_CustomGameSettings__set_IsRemoteDataControllerActive
   (bool value, const MethodInfo* method); */

void _GameCore_Scripts_CustomGameSettings_CustomGameSettings__set_IsRemoteDataControllerActive_296165c
               (byte param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06075850;
  if ((bRam000000000646db5e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075850);
    bRam000000000646db5e = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar2 = _GameCore_Scripts_CustomGameSettings_CustomGameSettings__get_CustomSettings_2961390();
  if (lVar2 != 0) {
    *(byte *)(lVar2 + 0x12) = param_1 & 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

