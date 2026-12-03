/* IL2CPP: _Project.Scripts.Backend.Models.Tourney$$Initialize
void _Project_Scripts_Backend_Models_Tourney__Initialize (_Project_Scripts_Backend_Models_Tourney_o* __this, System_Action_o* onUpdated, System_Action_List_BoardPlayer___o* onBoardPlayersUpdated, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Type propagation algorithm not settling */
/* IL2CPP: _Project.Scripts.Backend.Models.Tourney$$Initialize
   void _Project_Scripts_Backend_Models_Tourney__Initialize
   (_Project_Scripts_Backend_Models_Tourney_o* __this, System_Action_o* onUpdated,
   System_Action_List_BoardPlayer___o* onBoardPlayersUpdated, const MethodInfo* method); */

void _Project_Scripts_Backend_Models_Tourney__Initialize_2ce4d34
               (long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long alStack_80 [7];
  
  if ((bRam000000000646f9df & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080530);
                    /* try { // try from 02de4d64 to 02ee4d6b has its CatchHandler @ 02de4f04 */
    FUN_028c25b8(PTR_DAT_06088fb0);
    bRam000000000646f9df = 1;
  }
                    /* try { // try from 02de4d7c to 02ee4d87 has its CatchHandler @ 02de4f00 */
  *(undefined8 *)(param_1 + 0x38) = param_2;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x38),param_2);
  *(undefined8 *)(param_1 + 0x40) = param_3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x40),param_3);
  puVar3 = PTR_DAT_06088fb8;
                    /* try { // try from 02de4d9c to 02ee4da7 has its CatchHandler @ 02de4f64 */
  lVar12 = *(long *)(param_1 + 0x18);
  if ((lVar12 == 0) || (*(char *)(lVar12 + 0x20) == '\0')) {
                    /* try { // try from 02de4df8 to 02ee4e03 has its CatchHandler @ 02de4f60 */
    if ((bRam000000000646f9e6 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06075440);
      FUN_028c25b8(PTR_DAT_06088fb8);
      FUN_028c25b8(PTR_DAT_06075448);
      bRam000000000646f9e6 = 1;
    }
    puVar4 = PTR_DAT_06075448;
    alStack_80[6] = 0;
    uStack_a0 = 0;
    alStack_80[3] = 0;
    alStack_80[2] = 0;
    alStack_80[5] = 0;
    alStack_80[4] = 0;
    alStack_80[1] = 0;
    alStack_80[0] = 0;
    uStack_90 = 0;
    uStack_88 = 0;
    uStack_98 = 0;
    thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
    alStack_80[0] = param_1;
    thunk_FUN_028d9024(alStack_80,param_1);
    alStack_80[1] = 0;
    thunk_FUN_028d9024(alStack_80 + 1,0);
    uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
    if (*(long *)(*(long *)puVar3 + 0x38) == 0) {
      FUN_028afdac();
    }
    _Project_Scripts_Backend_Models_Tourney__GetTournamentResult_d__36__MoveNext_2ce7124(&uStack_a0)
    ;
    FUN_02a690d0((ulong)&uStack_a0 | 8,*(undefined8 *)puVar4);
    return;
  }
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06080530);
                    /* try { // try from 02de4dc0 to 02ee4dc7 has its CatchHandler @ 02de4ef8 */
  System_Action_object____ctor_3688f8c(uVar9,param_1,*(undefined8 *)PTR_DAT_06088fb0,0);
  puVar3 = PTR_DAT_06082f00;
                    /* try { // try from 02de4dd8 to 02ee4de3 has its CatchHandler @ 02de4ef4 */
  if ((bRam000000000646f2a3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06082f08,uVar9,0);
    FUN_028c25b8(PTR_DAT_06082f10);
    FUN_028c25b8(PTR_DAT_06082f00);
    bRam000000000646f2a3 = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(lVar7,0);
  if (lVar7 != 0) {
    *(undefined8 *)(lVar7 + 0x10) = uVar9;
    thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x10),uVar9);
    puVar3 = PTR_DAT_06082f10;
    lVar11 = *(long *)(lVar12 + 0x10);
    if (lVar11 != 0) {
      lVar12 = *(long *)(lVar12 + 0x18);
      uVar1 = *(undefined4 *)(lVar11 + 0x10);
      uVar2 = *(undefined4 *)(lVar11 + 0x14);
      uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06082f08);
      System_Action_object____ctor_3688f8c(uVar9,lVar7,*(undefined8 *)puVar3,0);
      puVar3 = PTR_DAT_06082f18;
      if (lVar12 != 0) {
        if ((bRam000000000646f2e2 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0606d930);
          FUN_028c25b8(PTR_DAT_06082f20);
          FUN_028c25b8(PTR_DAT_06073130);
          FUN_028c25b8(PTR_DAT_06082f28);
          FUN_028c25b8(PTR_DAT_06082f30);
          FUN_028c25b8(PTR_DAT_06082f18);
          bRam000000000646f2e2 = 1;
        }
        lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
        System_Object___ctor_4ef61b4(lVar7,0);
        puVar6 = PTR_DAT_06082f30;
        puVar5 = PTR_DAT_06082f28;
        puVar4 = PTR_DAT_06082f20;
        puVar3 = PTR_DAT_0606d930;
        if (lVar7 != 0) {
          *(undefined4 *)(lVar7 + 0x10) = uVar1;
          *(undefined4 *)(lVar7 + 0x14) = uVar2;
          *(undefined8 *)(lVar7 + 0x18) = uVar9;
          thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x18),uVar9);
          lVar12 = *(long *)(lVar12 + 0x10);
          uVar1 = *(undefined4 *)(lVar7 + 0x10);
          uVar2 = *(undefined4 *)(lVar7 + 0x14);
          uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
          System_Action_object____ctor_3688f8c(uVar9,lVar7,*(undefined8 *)puVar5,0);
          uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
          System_Action_object____ctor_3688f8c(uVar8,lVar7,*(undefined8 *)puVar6,0);
          puVar3 = PTR_DAT_06073130;
          if (lVar12 != 0) {
            lVar12 = ElephantSocial_Tournament_Network_TournamentOps__GetBoard_2c0ee3c
                               (lVar12,uVar1,uVar2,uVar9,uVar8);
            lVar7 = *(long *)puVar3;
            if (*(int *)(lVar7 + 0xe0) == 0) {
              FUN_028c272c(lVar7);
              lVar7 = *(long *)puVar3;
            }
            lVar7 = **(long **)(lVar7 + 0xb8);
            if (lVar7 != 0) {
              if (lVar12 == 0) {
                thunk_FUN_0284d920(PTR_DAT_0608d558,0,0);
                uVar8 = thunk_FUN_0287a350();
                uVar9 = thunk_FUN_0284d920(PTR_DAT_060e01d8);
                System_NullReferenceException___ctor_4eb53a4(uVar8,uVar9,0);
              }
              else {
                if (pcRam0000000006480778 == (code *)0x0) {
                  pcRam0000000006480778 = (code *)FUN_028c257c(&UNK_01290177);
                }
                uVar10 = (*pcRam0000000006480778)(lVar7);
                if ((uVar10 & 1) != 0) {
                  if (pcRam0000000006480788 == (code *)0x0) {
                    pcRam0000000006480788 = (code *)FUN_028c257c(&UNK_0129c555);
                  }
                    /* WARNING: Could not recover jumptable at 0x05969d18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam0000000006480788)(lVar7,lVar12);
                  return;
                }
                thunk_FUN_0284d920(PTR_DAT_060737f0);
                uVar8 = thunk_FUN_0287a350();
                uVar9 = thunk_FUN_0284d920(PTR_DAT_060e01c8);
                System_ArgumentException___ctor_4e29fdc(uVar8,uVar9,0);
              }
              uVar9 = thunk_FUN_0284d920(PTR_DAT_060e01e0);
                    /* WARNING: Subroutine does not return */
              FUN_028c271c(uVar8,uVar9);
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

