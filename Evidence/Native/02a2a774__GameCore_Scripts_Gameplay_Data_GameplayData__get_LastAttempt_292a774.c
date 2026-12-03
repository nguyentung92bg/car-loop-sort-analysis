/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayData$$get_LastAttempt
_GameCore_Scripts_Gameplay_Data_Attempt_o* _GameCore_Scripts_Gameplay_Data_GameplayData__get_LastAttempt (_GameCore_Scripts_Gameplay_Data_GameplayData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayData$$get_LastAttempt
   _GameCore_Scripts_Gameplay_Data_Attempt_o*
   _GameCore_Scripts_Gameplay_Data_GameplayData__get_LastAttempt
   (_GameCore_Scripts_Gameplay_Data_GameplayData_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_Gameplay_Data_GameplayData__get_LastAttempt_292a774(long param_1)

{
  uint uVar1;
  long lVar2;
  
                    /* catch() { ... } // from try @ 02a2a880 with catch @ 02a2a788
                       catch() { ... } // from try @ 02a2a8d0 with catch @ 02a2a788
                       catch() { ... } // from try @ 02a2a90c with catch @ 02a2a788 */
  if ((bRam000000000646d979 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073ad8);
    FUN_028c25b8(PTR_DAT_06073ae8);
    bRam000000000646d979 = 1;
  }
  lVar2 = *(long *)(param_1 + 0x20);
  if (lVar2 != 0) {
    uVar1 = *(int *)(lVar2 + 0x18) - 1;
    if (0 < *(int *)(lVar2 + 0x18)) {
      if (*(uint *)(lVar2 + 0x18) <= uVar1) {
        System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
                  (0,uVar1,*(undefined8 *)PTR_DAT_06073ae8);
      }
      lVar2 = *(long *)(lVar2 + 0x10);
      if (lVar2 != 0) {
        if (uVar1 < *(uint *)(lVar2 + 0x18)) {
          return *(undefined8 *)(lVar2 + (long)(int)uVar1 * 8 + 0x20);
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return 0;
}

