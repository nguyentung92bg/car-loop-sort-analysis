/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$get_LastPlayedLevelRank
int32_t _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastPlayedLevelRank (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$get_LastPlayedLevelRank
   int32_t _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastPlayedLevelRank (const
   MethodInfo* method); */

undefined4 _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastPlayedLevelRank_2914078(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_06071148;
                    /* try { // try from 02a14080 to 02b14093 has its CatchHandler @ 02a140a8 */
  if ((bRam000000000646d95b & 1) == 0) {
                    /* try { // try from 02a14094 to 02b140bf has its CatchHandler @ 02a14014 */
    FUN_028c25b8(PTR_DAT_06071148);
                    /* catch() { ... } // from try @ 02a14080 with catch @ 02a140a8 */
    FUN_028c25b8(PTR_DAT_06073030);
    FUN_028c25b8(PTR_DAT_06073038);
    bRam000000000646d95b = 1;
  }
                    /* try { // try from 02a140c0 to 02b1414f has its CatchHandler @ 02a140c0
                       catch() { ... } // from try @ 02a140c0 with catch @ 02a140c0
                       catch() { ... } // from try @ 02a14160 with catch @ 02a140c0 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar3 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
  if (lVar3 != 0) {
    if (*(int *)(lVar3 + 0x18) < 1) {
      uVar2 = 0;
    }
    else {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar3 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
      if ((lVar3 == 0) ||
         (lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar3,*(int *)(lVar3 + 0x18) + -1,*(undefined8 *)PTR_DAT_06073038),
         lVar3 == 0)) goto LAB_02a14130;
      uVar2 = *(undefined4 *)(lVar3 + 0x18);
    }
    return uVar2;
  }
LAB_02a14130:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

