/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$get_LastPlayedLevelTryCount
int32_t _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastPlayedLevelTryCount (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$get_LastPlayedLevelTryCount
   int32_t _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastPlayedLevelTryCount (const
   MethodInfo* method); */

undefined4
_GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastPlayedLevelTryCount_292a578(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06071148;
                    /* catch() { ... } // from try @ 02a2a694 with catch @ 02a2a58c
                       catch() { ... } // from try @ 02a2a6e4 with catch @ 02a2a58c
                       catch() { ... } // from try @ 02a2a720 with catch @ 02a2a58c */
  if ((bRam000000000646d95c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06073030);
    FUN_028c25b8(PTR_DAT_06073038);
    bRam000000000646d95c = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar2 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
  if (lVar2 != 0) {
    if (*(int *)(lVar2 + 0x18) < 1) {
      return 0;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar2 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
                    /* try { // try from 02a2a604 to 02b2a693 has its CatchHandler @ 02a2a76c */
    if ((lVar2 != 0) &&
       (lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar2,*(int *)(lVar2 + 0x18) + -1,*(undefined8 *)PTR_DAT_06073038),
       lVar2 != 0)) {
      if ((bRam000000000646d97a & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06073ad8);
        bRam000000000646d97a = 1;
      }
      if (*(long *)(lVar2 + 0x20) != 0) {
        return *(undefined4 *)(*(long *)(lVar2 + 0x20) + 0x18);
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

