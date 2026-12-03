/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Leaderboard$$Initialize
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__Initialize (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Leaderboard$$Initialize
   void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__Initialize
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__Initialize_2a39e44
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auStack_40 [16];
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646e2d5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a4c0);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_0607a4c8);
    bRam000000000646e2d5 = 1;
  }
  lVar11 = *(long *)(param_1 + 0x50);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e36b == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e36b = '\x01';
  }
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_0607a4c0;
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x18);
  if (((lVar6 != 0) &&
      (lVar6 = System_Lazy_object___get_Value_34b5d60(lVar6,*(undefined8 *)PTR_DAT_0607a4c0),
      lVar6 != 0)) &&
     (lVar6 = _Project_Scripts_Backend_Services_LeaderboardService__get_Config_2cb5764(lVar6,0),
     lVar6 != 0)) {
    if (*(char *)(lVar6 + 0x10) == '\0') {
      uVar4 = 0;
    }
    else {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646e36b == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646e36b = '\x01';
      }
      lVar6 = *(long *)puVar1;
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar1;
      }
      lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x18);
      if ((lVar6 == 0) ||
         (lVar6 = System_Lazy_object___get_Value_34b5d60(lVar6,*(undefined8 *)puVar2), lVar6 == 0))
      goto LAB_02b3a0e8;
      uVar4 = _Project_Scripts_Backend_Services_LeaderboardService__get_IsUnlocked_2cb5744(lVar6,0);
    }
    if (lVar11 != 0) {
      UnityEngine_GameObject__SetActive_5868b78(lVar11,uVar4 & 1,0);
      _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__InitializeGameModeStylizedComponents_2a3a0ec
                (param_1);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646e36b == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646e36b = '\x01';
      }
      lVar11 = *(long *)puVar1;
      if (*(int *)(lVar11 + 0xe0) == 0) {
        FUN_028c272c();
        lVar11 = *(long *)puVar1;
      }
      lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x18);
      if ((lVar11 != 0) &&
         (lVar11 = System_Lazy_object___get_Value_34b5d60(lVar11,*(undefined8 *)puVar2), lVar11 != 0
         )) {
        uVar7 = _Project_Scripts_Backend_Services_LeaderboardService__get_IsUnlocked_2cb5744
                          (lVar11,0);
        if ((uVar7 & 1) == 0) {
          return;
        }
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (cRam000000000646e36b == '\0') {
          FUN_028c25b8(PTR_DAT_060727c8);
          cRam000000000646e36b = '\x01';
        }
        lVar11 = *(long *)puVar1;
        if (*(int *)(lVar11 + 0xe0) == 0) {
          FUN_028c272c();
          lVar11 = *(long *)puVar1;
        }
        lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x18);
        if ((lVar11 != 0) &&
           (lVar11 = System_Lazy_object___get_Value_34b5d60(lVar11,*(undefined8 *)puVar2),
           lVar11 != 0)) {
          if (*(char *)(lVar11 + 0x30) != '\0') {
            return;
          }
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if (cRam000000000646e36b == '\0') {
            FUN_028c25b8(PTR_DAT_060727c8);
            cRam000000000646e36b = '\x01';
          }
          lVar11 = *(long *)puVar1;
          if (*(int *)(lVar11 + 0xe0) == 0) {
            FUN_028c272c();
            lVar11 = *(long *)puVar1;
          }
          lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x18);
          if ((lVar11 != 0) &&
             (lVar11 = System_Lazy_object___get_Value_34b5d60(lVar11,*(undefined8 *)puVar2),
             lVar11 != 0)) {
            auVar13 = _Project_Scripts_Backend_Services_LeaderboardService__SyncScoreAsync_2cb61c8
                                (lVar11,0);
            lVar11 = *(long *)PTR_DAT_0607a4c8;
            lVar6 = *(long *)(lVar11 + 0x38);
            if (lVar6 == 0) {
              FUN_028c25b8(PTR_DAT_0608e1a0);
              lVar6 = *(long *)(lVar11 + 0x38);
              if (lVar6 == 0) {
                FUN_028afdac(lVar11);
                lVar6 = *(long *)(lVar11 + 0x38);
              }
            }
            auStack_40._0_8_ = 0;
            auStack_40._8_8_ = 0;
            if ((*(byte *)(*(long *)(*(long *)(lVar6 + 8) + 0x20) + 0x135) & 1) == 0) {
              FUN_028afd50();
            }
            thunk_FUN_028d9024(&stack0xffffffffffffffd0,0);
            lVar6 = *(long *)(*(long *)(*(long *)(lVar11 + 0x38) + 0x20) + 0x20);
            auStack_40 = auVar13;
            if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
              lVar6 = FUN_028afd50();
            }
            uVar12 = auStack_40._0_8_;
            if ((long *)auStack_40._0_8_ != (long *)0x0) {
              uVar3 = auStack_40._10_2_;
              lVar6 = *(long *)(*(long *)(*(long *)(lVar6 + 0xc0) + 0x18) + 0x20);
              if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
                lVar6 = FUN_028afd50();
              }
              lVar6 = *(long *)(*(long *)(lVar6 + 0xc0) + 8);
              if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
                lVar6 = FUN_028afd50(lVar6);
              }
              lVar9 = *(long *)uVar12;
              uVar7 = (ulong)*(ushort *)(lVar9 + 0x12e);
              if (uVar7 != 0) {
                piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar10 + -2) == lVar6) {
                    puVar8 = (undefined8 *)(lVar9 + (long)(*piVar10 + 1) * 0x10 + 0x138);
                    goto LAB_0339d1ac;
                  }
                  uVar7 = uVar7 - 1;
                  piVar10 = piVar10 + 4;
                } while (uVar7 != 0);
              }
              puVar8 = (undefined8 *)FUN_028afe54(uVar12,lVar6,1);
LAB_0339d1ac:
              iVar5 = (*(code *)*puVar8)(uVar12,uVar3,puVar8[1]);
              uVar12 = auStack_40._0_8_;
              if (iVar5 == 0) {
                lVar6 = *(long *)(*(long *)(lVar11 + 0x38) + 0x48);
                if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
                  lVar6 = FUN_028afd50();
                }
                if (*(int *)(lVar6 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                lVar6 = *(long *)(*(long *)(lVar11 + 0x38) + 0x48);
                if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
                  lVar6 = FUN_028afd50();
                }
                lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
                if (lVar6 == 0) {
                  lVar6 = *(long *)(*(long *)(lVar11 + 0x38) + 0x48);
                  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
                    lVar6 = FUN_028afd50();
                  }
                  if (*(int *)(lVar6 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  lVar6 = *(long *)(*(long *)(lVar11 + 0x38) + 0x48);
                  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
                    lVar6 = FUN_028afd50();
                  }
                  uVar12 = **(undefined8 **)(lVar6 + 0xb8);
                  lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
                  System_Action_object____ctor_3688f8c
                            (lVar6,uVar12,*(undefined8 *)(*(long *)(lVar11 + 0x38) + 0x50),0);
                  lVar9 = *(long *)(*(long *)(lVar11 + 0x38) + 0x48);
                  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
                    lVar9 = FUN_028afd50();
                  }
                  *(long *)(*(long *)(lVar9 + 0xb8) + 8) = lVar6;
                  lVar9 = *(long *)(*(long *)(lVar11 + 0x38) + 0x48);
                  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
                    lVar9 = FUN_028afd50();
                  }
                  thunk_FUN_028d9024(*(long *)(lVar9 + 0xb8) + 8,lVar6);
                }
                uVar12 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter_bool___32190e0
                                   (auStack_40._0_8_,auStack_40._8_8_,
                                    *(undefined8 *)(*(long *)(lVar11 + 0x38) + 0x58));
                FUN_033ad3f4(auStack_40,lVar6,uVar12,
                             *(undefined8 *)(*(long *)(lVar11 + 0x38) + 0x68));
              }
              else if ((long *)auStack_40._0_8_ != (long *)0x0) {
                uVar3 = auStack_40._10_2_;
                lVar11 = *(long *)(*(long *)(*(long *)(lVar11 + 0x38) + 0x30) + 0x20);
                if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
                  lVar11 = FUN_028afd50();
                }
                lVar11 = *(long *)(*(long *)(lVar11 + 0xc0) + 0x28);
                if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
                  lVar11 = FUN_028afd50(lVar11);
                }
                lVar6 = *(long *)uVar12;
                uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
                if (uVar7 != 0) {
                  piVar10 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar10 + -2) == lVar11) {
                      puVar8 = (undefined8 *)(lVar6 + (long)*piVar10 * 0x10 + 0x138);
                      goto LAB_0339d354;
                    }
                    uVar7 = uVar7 - 1;
                    piVar10 = piVar10 + 4;
                  } while (uVar7 != 0);
                }
                puVar8 = (undefined8 *)FUN_028afe54(uVar12,lVar11,0);
LAB_0339d354:
                (*(code *)*puVar8)(uVar12,uVar3,puVar8[1]);
              }
            }
            return;
          }
        }
      }
    }
  }
LAB_02b3a0e8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

