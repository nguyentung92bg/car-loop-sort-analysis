/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$CheckLastPlayedGameplayData
void _GameCore_Scripts_Gameplay_Data_GameplayHistory__CheckLastPlayedGameplayData (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$CheckLastPlayedGameplayData
   void _GameCore_Scripts_Gameplay_Data_GameplayHistory__CheckLastPlayedGameplayData (const
   MethodInfo* method); */

undefined8
_GameCore_Scripts_Gameplay_Data_GameplayHistory__CheckLastPlayedGameplayData_292af38(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar3 = PTR_DAT_06071148;
                    /* catch() { ... } // from try @ 02a2b03c with catch @ 02a2af48
                       catch() { ... } // from try @ 02a2b08c with catch @ 02a2af48
                       catch() { ... } // from try @ 02a2b0c8 with catch @ 02a2af48 */
  if ((bRam000000000646d964 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a58);
    FUN_028c25b8(PTR_DAT_06073b38);
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06073030);
    FUN_028c25b8(PTR_DAT_06073038);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646d964 = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar6 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
  if (lVar6 != 0) {
    if (*(int *)(lVar6 + 0x18) < 1) {
LAB_02a2b0b0:
                    /* try { // try from 02a2b0b0 to 02b2b0c7 has its CatchHandler @ 02a2b0cc */
      puVar5 = PTR_DAT_06073b38;
      puVar4 = PTR_DAT_06072a58;
      puVar2 = PTR_DAT_06070fe0;
      lVar6 = *(long *)PTR_DAT_06070fe0;
                    /* try { // try from 02a2b0c8 to 02b2b12f has its CatchHandler @ 02a2af48 */
                    /* catch() { ... } // from try @ 02a2b0b0 with catch @ 02a2b0cc */
                    /* catch() { ... } // from try @ 02a2b098 with catch @ 02a2b0d0 */
      if (*(int *)(lVar6 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02a2b060 with catch @ 02a2b0d4 */
        FUN_028c272c();
        lVar6 = *(long *)puVar2;
      }
                    /* catch() { ... } // from try @ 02a2b048 with catch @ 02a2b0dc */
      uVar9 = *(undefined8 *)(*(long *)(lVar6 + 0xb8) + 0x68);
      uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
      System_Action_InventoryItemChangeInfo____ctor_3688788(uVar7,0,*(undefined8 *)puVar5,0);
      lVar6 = System_Delegate__Combine_4ef94a4(uVar9,uVar7,0);
      if (lVar6 == 0) {
        lVar8 = 0;
        plVar10 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x68);
        *plVar10 = 0;
      }
      else {
                    /* catch() { ... } // from try @ 02a2b028 with catch @ 02a2b114
                       catch() { ... } // from try @ 02a2b078 with catch @ 02a2b114 */
        uVar7 = *(undefined8 *)puVar4;
        lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(lVar6,uVar7);
        }
                    /* catch() { ... } // from try @ 02a2b22c with catch @ 02a2b130
                       catch() { ... } // from try @ 02a2b27c with catch @ 02a2b130
                       catch() { ... } // from try @ 02a2b2b8 with catch @ 02a2b130 */
        plVar10 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x68);
        *plVar10 = lVar8;
        uVar7 = *(undefined8 *)puVar4;
        lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02a2b1a0 to 02b2b22b has its CatchHandler @ 02a2b304 */
          FUN_028c2bcc(lVar6,uVar7);
        }
      }
      thunk_FUN_028d9024(plVar10,lVar8);
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar3 = PTR_DAT_06073b40;
      if ((bRam000000000646d965 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06073b40);
        bRam000000000646d965 = 1;
      }
      uStack_38 = 0;
      uStack_40 = 0;
      thunk_FUN_028d9024((ulong)&uStack_40 | 8,0);
      uStack_40 = CONCAT44(uStack_40._4_4_,0xffffffff);
      Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_GameplayHistory__RegisterOnApplicationPauseActionAsync_d__29__30e5e84
                ((ulong)&uStack_40 | 8,&uStack_40,*(undefined8 *)puVar3);
      return 0;
    }
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar6 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
    puVar2 = PTR_DAT_06073038;
    if ((lVar6 != 0) &&
       (lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar6,*(int *)(lVar6 + 0x18) + -1,*(undefined8 *)PTR_DAT_06073038),
       lVar6 != 0)) {
      lVar6 = _GameCore_Scripts_Gameplay_Data_GameplayData__get_LastAttempt_292a774();
      if ((lVar6 == 0) || (*(int *)(lVar6 + 0x10) != 1)) goto LAB_02a2b0b0;
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar6 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
                    /* try { // try from 02a2b028 to 02b2b03b has its CatchHandler @ 02a2b114 */
                    /* try { // try from 02a2b03c to 02b2b047 has its CatchHandler @ 02a2af48 */
      if ((lVar6 != 0) &&
         (lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar6,*(int *)(lVar6 + 0x18) + -1,*(undefined8 *)puVar2), lVar6 != 0))
      {
        _GameCore_Scripts_Gameplay_Data_GameplayData__SetState_292b1a4(lVar6,3);
                    /* try { // try from 02a2b048 to 02b2b04f has its CatchHandler @ 02a2b0dc */
        lVar6 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_GameplayData_292a488();
                    /* try { // try from 02a2b060 to 02b2b077 has its CatchHandler @ 02a2b0d4 */
        if ((lVar6 != 0) &&
           (lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                              (lVar6,*(int *)(lVar6 + 0x18) + -1,*(undefined8 *)puVar2), lVar6 != 0)
           ) {
          iVar1 = *(int *)(lVar6 + 0x18);
          if (cRam000000000646d98a == '\0') {
                    /* try { // try from 02a2b078 to 02b2b08b has its CatchHandler @ 02a2b114 */
            FUN_028c25b8(PTR_DAT_06071148);
            cRam000000000646d98a = '\x01';
          }
          lVar6 = *(long *)puVar3;
                    /* try { // try from 02a2b08c to 02b2b097 has its CatchHandler @ 02a2af48 */
          if (*(int *)(lVar6 + 0xe0) == 0) {
            FUN_028c272c();
                    /* try { // try from 02a2b098 to 02b2b09f has its CatchHandler @ 02a2b0d0 */
            lVar6 = *(long *)puVar3;
          }
          *(bool *)(*(long *)(lVar6 + 0xb8) + 9) = iVar1 != 3;
          _GameCore_Scripts_Gameplay_Data_GameplayHistory__Save_292b2b4();
          goto LAB_02a2b0b0;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

