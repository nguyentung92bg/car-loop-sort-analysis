/* IL2CPP: _GameCore.Scripts.Levels.LevelFetchingSystem$$ClearAllLevelCache
void _GameCore_Scripts_Levels_LevelFetchingSystem__ClearAllLevelCache (_GameCore_Scripts_Levels_LevelFetchingSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelFetchingSystem$$ClearAllLevelCache
   void _GameCore_Scripts_Levels_LevelFetchingSystem__ClearAllLevelCache
   (_GameCore_Scripts_Levels_LevelFetchingSystem_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelFetchingSystem__ClearAllLevelCache_2919628(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
                    /* try { // try from 02a19630 to 02b19637 has its CatchHandler @ 02a19808 */
  if ((bRam000000000646d8ca & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073300);
    bRam000000000646d8ca = 1;
  }
  lVar2 = *(long *)(param_1 + 0x18);
  if (lVar2 != 0) {
    iVar1 = *(int *)(lVar2 + 0x20);
    if (0 < iVar1) {
      lVar3 = *(long *)(lVar2 + 0x10);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c(0,*(undefined8 *)PTR_DAT_06073300);
      }
      System_Array__Clear_4ed59b0(lVar3,0,*(undefined4 *)(lVar3 + 0x18),0);
      *(undefined8 *)(lVar2 + 0x20) = 0xffffffff00000000;
      *(undefined4 *)(lVar2 + 0x28) = 0;
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar2 + 0x18),0,iVar1,0);
    }
    *(int *)(lVar2 + 0x2c) = *(int *)(lVar2 + 0x2c) + 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

