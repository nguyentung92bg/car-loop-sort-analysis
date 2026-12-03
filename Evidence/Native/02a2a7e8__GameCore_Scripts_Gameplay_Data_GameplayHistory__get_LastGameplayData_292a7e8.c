/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$get_LastGameplayData
_GameCore_Scripts_Gameplay_Data_GameplayData_o* _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastGameplayData (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$get_LastGameplayData
   _GameCore_Scripts_Gameplay_Data_GameplayData_o*
   _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastGameplayData (const MethodInfo* method);
    */

undefined8 _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastGameplayData_292a7e8(void)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  
  puVar2 = PTR_DAT_06071148;
  if ((bRam000000000646d95e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06073030);
    FUN_028c25b8(PTR_DAT_06073038);
    bRam000000000646d95e = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar3 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
  if (lVar3 != 0) {
    if (*(int *)(lVar3 + 0x18) < 1) {
                    /* try { // try from 02a2a88c to 02b2a893 has its CatchHandler @ 02a2a920 */
      return 0;
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar3 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
    if (lVar3 != 0) {
                    /* try { // try from 02a2a86c to 02b2a87f has its CatchHandler @ 02a2a958 */
                    /* try { // try from 02a2a880 to 02b2a88b has its CatchHandler @ 02a2a788 */
      uVar1 = *(int *)(lVar3 + 0x18) - 1;
      if (*(uint *)(lVar3 + 0x18) <= uVar1) {
        System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
                  (0,uVar1,*(undefined8 *)PTR_DAT_06073038);
      }
      lVar3 = *(long *)(lVar3 + 0x10);
      if (lVar3 != 0) {
        if (uVar1 < *(uint *)(lVar3 + 0x18)) {
          return *(undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20);
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

