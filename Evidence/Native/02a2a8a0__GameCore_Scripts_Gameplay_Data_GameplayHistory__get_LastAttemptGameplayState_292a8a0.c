/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$get_LastAttemptGameplayState
int32_t _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastAttemptGameplayState (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$get_LastAttemptGameplayState
   int32_t _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastAttemptGameplayState (const
   MethodInfo* method); */

undefined4
_GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastAttemptGameplayState_292a8a0(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_06071148;
                    /* try { // try from 02a2a8a4 to 02b2a8bb has its CatchHandler @ 02a2a918 */
  if ((bRam000000000646d95f & 1) == 0) {
                    /* try { // try from 02a2a8bc to 02b2a8cf has its CatchHandler @ 02a2a958 */
    FUN_028c25b8(PTR_DAT_06071148);
                    /* try { // try from 02a2a8d0 to 02b2a8db has its CatchHandler @ 02a2a788 */
    FUN_028c25b8(PTR_DAT_06073030);
                    /* try { // try from 02a2a8dc to 02b2a8e3 has its CatchHandler @ 02a2a914 */
    FUN_028c25b8(PTR_DAT_06073038);
    bRam000000000646d95f = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02a2a8f4 to 02b2a90b has its CatchHandler @ 02a2a910 */
    FUN_028c272c();
  }
  lVar3 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
  if (lVar3 != 0) {
    if (*(int *)(lVar3 + 0x18) < 1) {
      uVar2 = 0;
    }
    else {
                    /* try { // try from 02a2a90c to 02b2a973 has its CatchHandler @ 02a2a788 */
                    /* catch() { ... } // from try @ 02a2a8f4 with catch @ 02a2a910 */
                    /* catch() { ... } // from try @ 02a2a8dc with catch @ 02a2a914 */
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02a2a8a4 with catch @ 02a2a918 */
        FUN_028c272c();
      }
      lVar3 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
                    /* catch() { ... } // from try @ 02a2a88c with catch @ 02a2a920 */
      if ((lVar3 == 0) ||
         (lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar3,*(int *)(lVar3 + 0x18) + -1,*(undefined8 *)PTR_DAT_06073038),
         lVar3 == 0)) goto LAB_02a2a960;
      lVar3 = _GameCore_Scripts_Gameplay_Data_GameplayData__get_LastAttempt_292a774();
      uVar2 = 0;
      if (lVar3 != 0) {
        uVar2 = *(undefined4 *)(lVar3 + 0x10);
      }
    }
                    /* catch() { ... } // from try @ 02a2a86c with catch @ 02a2a958
                       catch() { ... } // from try @ 02a2a8bc with catch @ 02a2a958 */
    return uVar2;
  }
LAB_02a2a960:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

