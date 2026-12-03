/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$get_LastAttemptStartDate
System_Nullable_DateTime__o _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastAttemptStartDate (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$get_LastAttemptStartDate
   System_Nullable_DateTime__o
   _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastAttemptStartDate (const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastAttemptStartDate_292a680(void)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  long lVar3;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar2 = PTR_DAT_06071148;
                    /* try { // try from 02a2a694 to 02b2a69f has its CatchHandler @ 02a2a58c */
  if ((bRam000000000646d95d & 1) == 0) {
                    /* try { // try from 02a2a6a0 to 02b2a6a7 has its CatchHandler @ 02a2a734 */
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06073030);
                    /* try { // try from 02a2a6b8 to 02b2a6cf has its CatchHandler @ 02a2a72c */
    FUN_028c25b8(PTR_DAT_06073038);
    FUN_028c25b8(PTR_DAT_06073ae0);
                    /* try { // try from 02a2a6d0 to 02b2a6e3 has its CatchHandler @ 02a2a76c */
    bRam000000000646d95d = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* try { // try from 02a2a6e4 to 02b2a6ef has its CatchHandler @ 02a2a58c */
    FUN_028c272c();
  }
  lVar3 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
  if (lVar3 == 0) {
LAB_02a2a770:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02a2a6f0 to 02b2a6f7 has its CatchHandler @ 02a2a728 */
  if (0 < *(int *)(lVar3 + 0x18)) {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* try { // try from 02a2a708 to 02b2a71f has its CatchHandler @ 02a2a724 */
      FUN_028c272c();
    }
    lVar3 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
                    /* try { // try from 02a2a720 to 02b2a787 has its CatchHandler @ 02a2a58c */
                    /* catch() { ... } // from try @ 02a2a708 with catch @ 02a2a724 */
                    /* catch() { ... } // from try @ 02a2a6f0 with catch @ 02a2a728 */
                    /* catch() { ... } // from try @ 02a2a6b8 with catch @ 02a2a72c */
    if ((lVar3 == 0) ||
       (lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar3,*(int *)(lVar3 + 0x18) + -1,*(undefined8 *)PTR_DAT_06073038),
       lVar3 == 0)) goto LAB_02a2a770;
    lVar3 = _GameCore_Scripts_Gameplay_Data_GameplayData__get_LastAttempt_292a774();
                    /* catch() { ... } // from try @ 02a2a6a0 with catch @ 02a2a734 */
    if (lVar3 != 0) {
      uStack_30 = 0;
      uStack_28 = 0;
      System_Nullable_DateTime____ctor_37d2ecc
                (&uStack_30,*(undefined8 *)(lVar3 + 0x18),*(undefined8 *)PTR_DAT_06073ae0);
      goto LAB_02a2a75c;
    }
  }
  uStack_30 = 0;
  uStack_28 = 0;
LAB_02a2a75c:
  auVar1._8_8_ = uStack_28;
  auVar1._0_8_ = uStack_30;
                    /* catch() { ... } // from try @ 02a2a604 with catch @ 02a2a76c
                       catch() { ... } // from try @ 02a2a6d0 with catch @ 02a2a76c */
  return auVar1;
}

