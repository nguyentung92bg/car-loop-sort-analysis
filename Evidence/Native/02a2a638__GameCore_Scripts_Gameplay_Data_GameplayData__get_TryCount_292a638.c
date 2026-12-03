/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayData$$get_TryCount
int32_t _GameCore_Scripts_Gameplay_Data_GameplayData__get_TryCount (_GameCore_Scripts_Gameplay_Data_GameplayData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayData$$get_TryCount
   int32_t _GameCore_Scripts_Gameplay_Data_GameplayData__get_TryCount
   (_GameCore_Scripts_Gameplay_Data_GameplayData_o* __this, const MethodInfo* method); */

undefined4 _GameCore_Scripts_Gameplay_Data_GameplayData__get_TryCount_292a638(long param_1)

{
  if ((bRam000000000646d97a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073ad8);
    bRam000000000646d97a = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    return *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

