/* IL2CPP: _Project.Scripts.Backend.Services.PlayerStatsService$$Initialize
void _Project_Scripts_Backend_Services_PlayerStatsService__Initialize (_Project_Scripts_Backend_Services_PlayerStatsService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.PlayerStatsService$$Initialize
   void _Project_Scripts_Backend_Services_PlayerStatsService__Initialize
   (_Project_Scripts_Backend_Services_PlayerStatsService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_PlayerStatsService__Initialize_2ca3330(long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long alStack_48 [3];
  
  if ((bRam000000000646f8af & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d2e0);
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_06087a48);
    FUN_028c25b8(PTR_DAT_06087a50);
                    /* try { // try from 02da3388 to 02ea33af has its CatchHandler @ 02da3580 */
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06072970);
    bRam000000000646f8af = 1;
  }
  if (*(char *)(param_1 + 0x10) != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x10) = 1;
  puVar1 = PTR_DAT_060727c8;
  if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02da33e4 to 02ea3447 has its CatchHandler @ 02da358c */
  if (cRam000000000646d987 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d987 = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x10);
  if ((lVar2 != 0) &&
     (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_06073320),
     puVar1 = PTR_DAT_0607d2e0, lVar2 != 0)) {
    plVar5 = (long *)(lVar2 + 0x20);
    lVar2 = *plVar5;
    uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d2e0);
    System_Action_Int32Enum____ctor_3688300(uVar3,param_1,*(undefined8 *)PTR_DAT_06087a50,0);
    lVar2 = System_Delegate__Combine_4ef94a4(lVar2,uVar3,0);
    if (lVar2 == 0) {
      lVar4 = 0;
      *plVar5 = 0;
    }
    else {
      uVar3 = *(undefined8 *)puVar1;
      lVar4 = thunk_FUN_0287a254(lVar2,uVar3);
      if (lVar4 == 0) {
LAB_02da34ac:
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar2,uVar3);
      }
      *plVar5 = lVar4;
      uVar3 = *(undefined8 *)puVar1;
                    /* try { // try from 02da34a0 to 02ea34a7 has its CatchHandler @ 02da357c */
      lVar4 = thunk_FUN_0287a254(lVar2,uVar3);
                    /* try { // try from 02da34a8 to 02ea3557 has its CatchHandler @ 02da3210 */
      if (lVar4 == 0) goto LAB_02da34ac;
    }
    thunk_FUN_028d9024(plVar5,lVar4);
    if (*(int *)(*(long *)PTR_DAT_06072970 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar2 = ElephantSocial_Social__get_Instance_2bfdde4(0);
    puVar1 = PTR_DAT_0606e0d8;
    if (lVar2 != 0) {
      plVar6 = (long *)(lVar2 + 0x10);
      lVar2 = *plVar6;
      uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
      System_Action___ctor_4e298ac(uVar3,param_1,*(undefined8 *)PTR_DAT_06087a48,0);
      plVar5 = (long *)System_Delegate__Combine_4ef94a4(lVar2,uVar3,0);
      if (plVar5 == (long *)0x0) {
                    /* try { // try from 02da3560 to 02ea3563 has its CatchHandler @ 02da3588 */
        *plVar6 = 0;
      }
      else {
        lVar2 = *(long *)puVar1;
        if ((*plVar5 != lVar2) || (*plVar6 = (long)plVar5, *plVar5 != lVar2)) {
                    /* try { // try from 02da3558 to 02ea355b has its CatchHandler @ 02da3588 */
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02da355c to 02ea355f has its CatchHandler @ 02da3584 */
          FUN_028c2bcc(plVar5);
        }
      }
                    /* try { // try from 02da3564 to 02ea3567 has its CatchHandler @ 02da3584 */
                    /* try { // try from 02da3568 to 02ea356b has its CatchHandler @ 02da3210 */
                    /* try { // try from 02da356c to 02ea356f has its CatchHandler @ 02da3578 */
      thunk_FUN_028d9024(plVar6,plVar5);
                    /* try { // try from 02da3570 to 02ea35a3 has its CatchHandler @ 02da3210 */
      if (*(long *)(param_1 + 0x18) != 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02da356c with catch @ 02da3578
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02da34a0 with catch @ 02da357c
                        */
        _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache__PruneExpiredScores_2cbf3a0
                  (*(long *)(param_1 + 0x18),0);
        puVar1 = PTR_DAT_06088330;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02da3388 with catch @ 02da3580
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02da355c with catch @ 02da3584
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02da3564 with catch @ 02da3584
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02da3558 with catch @ 02da3588
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02da3560 with catch @ 02da3588
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02da33e4 with catch @ 02da358c
                        */
        if ((bRam000000000646f8b1 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06088330);
          bRam000000000646f8b1 = 1;
        }
        alStack_48[0] = 0;
        uStack_50 = 0;
        alStack_48[2] = 0;
        alStack_48[1] = 0;
        uStack_58 = 0;
        uStack_60 = 0;
        thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
        alStack_48[0] = param_1;
        thunk_FUN_028d9024(alStack_48,param_1);
        lVar4 = *(long *)puVar1;
        uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
        lVar2 = *(long *)(lVar4 + 0x38);
        if (lVar2 == 0) {
          FUN_028afdac(lVar4);
          lVar2 = *(long *)(lVar4 + 0x38);
        }
        _Project_Scripts_Backend_Services_PlayerStatsService__TrySyncPendingWeeklyScoresAsync_d__10__MoveNext_2cbe388
                  (&uStack_60,*(undefined8 *)(lVar2 + 0x10));
        FUN_029d9c44((ulong)&uStack_60 | 8,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

