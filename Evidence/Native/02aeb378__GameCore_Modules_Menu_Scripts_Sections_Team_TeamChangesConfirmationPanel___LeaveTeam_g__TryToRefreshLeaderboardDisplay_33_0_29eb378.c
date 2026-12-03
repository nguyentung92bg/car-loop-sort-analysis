/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamChangesConfirmationPanel$$<LeaveTeam>g__TryToRefreshLeaderboardDisplay|33_0
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel___LeaveTeam_g__TryToRefreshLeaderboardDisplay_33_0 (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamChangesConfirmationPanel$$<LeaveTeam>g__TryToRefreshLeaderboardDisplay|33_0
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel___LeaveTeam_g__TryToRefreshLeaderboardDisplay_33_0
   (const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel___LeaveTeam_g__TryToRefreshLeaderboardDisplay_33_0_29eb378
               (void)

{
  undefined *puVar1;
  undefined2 uVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  long lVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  
                    /* catch() { ... } // from try @ 02aeb13c with catch @ 02aeb378 */
  puVar1 = PTR_DAT_06070f10;
                    /* catch() { ... } // from try @ 02aeb120 with catch @ 02aeb37c */
                    /* catch() { ... } // from try @ 02aeb0dc with catch @ 02aeb380 */
                    /* catch() { ... } // from try @ 02aeb0c4 with catch @ 02aeb384 */
                    /* catch() { ... } // from try @ 02aeb334 with catch @ 02aeb388 */
                    /* catch() { ... } // from try @ 02aeb0a8 with catch @ 02aeb38c */
                    /* catch() { ... } // from try @ 02aeb274 with catch @ 02aeb390 */
  if ((bRam000000000646e05b & 1) == 0) {
                    /* catch() { ... } // from try @ 02aeb0a4 with catch @ 02aeb394
                       catch() { ... } // from try @ 02aeb268 with catch @ 02aeb394 */
                    /* catch() { ... } // from try @ 02aeb0d0 with catch @ 02aeb398
                       catch() { ... } // from try @ 02aeb33c with catch @ 02aeb398 */
                    /* catch() { ... } // from try @ 02aeb0b8 with catch @ 02aeb39c
                       catch() { ... } // from try @ 02aeb338 with catch @ 02aeb39c */
    FUN_028c25b8(PTR_DAT_06078c30);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e05b = 1;
  }
                    /* try { // try from 02aeb3b4 to 02beb3cb has its CatchHandler @ 02aeb4a8 */
                    /* try { // try from 02aeb3cc to 02beb497 has its CatchHandler @ 02aeb008 */
  if (((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
      (lVar9 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38), lVar9 != 0)) &&
     (lVar4 = _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
                        (lVar9,0), lVar4 != 0)) {
    if (*(int *)(lVar4 + 0x48) != 2) {
      return;
    }
    lVar9 = _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
                      (lVar9,0);
    if ((lVar9 != 0) &&
       (lVar9 = _GameCore_Modules_Menu_Scripts_Sections_SectionsController__GetSection_object__31fee98
                          (lVar9,2,*(undefined8 *)PTR_DAT_06078c30), puVar1 = PTR_DAT_0607a4c8,
       lVar9 != 0)) {
      if ((bRam000000000646e2dd & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0607a4c8,0);
        bRam000000000646e2dd = 1;
      }
      auVar11 = _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__InitializeLeaderboard_2a39c38
                          (lVar9,*(undefined8 *)(lVar9 + 0x44));
      lVar9 = *(long *)puVar1;
      lVar4 = *(long *)(lVar9 + 0x38);
      if (lVar4 == 0) {
        FUN_028c25b8(PTR_DAT_0608e1a0);
        lVar4 = *(long *)(lVar9 + 0x38);
        if (lVar4 == 0) {
          FUN_028afdac(lVar9);
          lVar4 = *(long *)(lVar9 + 0x38);
        }
      }
      auStack_40._0_8_ = 0;
      auStack_40._8_8_ = 0;
      if ((*(byte *)(*(long *)(*(long *)(lVar4 + 8) + 0x20) + 0x135) & 1) == 0) {
        FUN_028afd50();
      }
      auStack_30 = auVar11;
      thunk_FUN_028d9024(auStack_30,0);
      lVar4 = *(long *)(*(long *)(*(long *)(lVar9 + 0x38) + 0x20) + 0x20);
      auStack_40 = auStack_30;
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_028afd50();
      }
      uVar10 = auStack_40._0_8_;
      if ((long *)auStack_40._0_8_ != (long *)0x0) {
        uVar2 = auStack_40._10_2_;
        lVar4 = *(long *)(*(long *)(*(long *)(lVar4 + 0xc0) + 0x18) + 0x20);
        if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
          lVar4 = FUN_028afd50();
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0xc0) + 8);
        if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
          lVar4 = FUN_028afd50(lVar4);
        }
        lVar6 = *(long *)uVar10;
        uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar7 != 0) {
          piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == lVar4) {
              puVar5 = (undefined8 *)(lVar6 + (long)(*piVar8 + 1) * 0x10 + 0x138);
              goto LAB_0339d1ac;
            }
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(uVar10,lVar4,1);
LAB_0339d1ac:
        iVar3 = (*(code *)*puVar5)(uVar10,uVar2,puVar5[1]);
        uVar10 = auStack_40._0_8_;
        if (iVar3 == 0) {
          lVar4 = *(long *)(*(long *)(lVar9 + 0x38) + 0x48);
          if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
            lVar4 = FUN_028afd50();
          }
          if (*(int *)(lVar4 + 0xe0) == 0) {
            FUN_028c272c();
          }
          lVar4 = *(long *)(*(long *)(lVar9 + 0x38) + 0x48);
          if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
            lVar4 = FUN_028afd50();
          }
          lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
          if (lVar4 == 0) {
            lVar4 = *(long *)(*(long *)(lVar9 + 0x38) + 0x48);
            if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
              lVar4 = FUN_028afd50();
            }
            if (*(int *)(lVar4 + 0xe0) == 0) {
              FUN_028c272c();
            }
            lVar4 = *(long *)(*(long *)(lVar9 + 0x38) + 0x48);
            if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
              lVar4 = FUN_028afd50();
            }
            uVar10 = **(undefined8 **)(lVar4 + 0xb8);
            lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
            System_Action_object____ctor_3688f8c
                      (lVar4,uVar10,*(undefined8 *)(*(long *)(lVar9 + 0x38) + 0x50),0);
            lVar6 = *(long *)(*(long *)(lVar9 + 0x38) + 0x48);
            if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
              lVar6 = FUN_028afd50();
            }
            *(long *)(*(long *)(lVar6 + 0xb8) + 8) = lVar4;
            lVar6 = *(long *)(*(long *)(lVar9 + 0x38) + 0x48);
            if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
              lVar6 = FUN_028afd50();
            }
            thunk_FUN_028d9024(*(long *)(lVar6 + 0xb8) + 8,lVar4);
          }
          uVar10 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter_bool___32190e0
                             (auStack_40._0_8_,auStack_40._8_8_,
                              *(undefined8 *)(*(long *)(lVar9 + 0x38) + 0x58));
          FUN_033ad3f4(auStack_40,lVar4,uVar10,*(undefined8 *)(*(long *)(lVar9 + 0x38) + 0x68));
        }
        else if ((long *)auStack_40._0_8_ != (long *)0x0) {
          uVar2 = auStack_40._10_2_;
          lVar9 = *(long *)(*(long *)(*(long *)(lVar9 + 0x38) + 0x30) + 0x20);
          if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
            lVar9 = FUN_028afd50();
          }
          lVar9 = *(long *)(*(long *)(lVar9 + 0xc0) + 0x28);
          if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
            lVar9 = FUN_028afd50(lVar9);
          }
          lVar4 = *(long *)uVar10;
          uVar7 = (ulong)*(ushort *)(lVar4 + 0x12e);
          if (uVar7 != 0) {
            piVar8 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
            do {
              if (*(long *)(piVar8 + -2) == lVar9) {
                puVar5 = (undefined8 *)(lVar4 + (long)*piVar8 * 0x10 + 0x138);
                goto LAB_0339d354;
              }
              uVar7 = uVar7 - 1;
              piVar8 = piVar8 + 4;
            } while (uVar7 != 0);
          }
          puVar5 = (undefined8 *)FUN_028afe54(uVar10,lVar9,0);
LAB_0339d354:
          (*(code *)*puVar5)(uVar10,uVar2,puVar5[1]);
        }
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

