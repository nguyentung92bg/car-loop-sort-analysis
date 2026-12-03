/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Leaderboard$$<InitializeCategoryButtons>b__48_0
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard___InitializeCategoryButtons_b__48_0 (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard_o* __this, int32_t x, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Leaderboard$$<InitializeCategoryButtons>b__48_0
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard___InitializeCategoryButtons_b__48_0
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard_o* __this, int32_t x, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard___InitializeCategoryButtons_b__48_0_2a3ab78
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined1 auStack_40 [16];
  
  puVar1 = PTR_DAT_0607a4c8;
  if ((bRam000000000646e2e2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a4c8);
    bRam000000000646e2e2 = 1;
  }
  auVar11 = _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Leaderboard__InitializeLeaderboard_2a3a184
                      (param_1,param_2,0);
  lVar5 = *(long *)puVar1;
  lVar6 = *(long *)(lVar5 + 0x38);
  if (lVar6 == 0) {
    FUN_028c25b8(PTR_DAT_0608e1a0);
    lVar6 = *(long *)(lVar5 + 0x38);
    if (lVar6 == 0) {
      FUN_028afdac(lVar5);
      lVar6 = *(long *)(lVar5 + 0x38);
    }
  }
  auStack_40._0_8_ = 0;
  auStack_40._8_8_ = 0;
  if ((*(byte *)(*(long *)(*(long *)(lVar6 + 8) + 0x20) + 0x135) & 1) == 0) {
    FUN_028afd50();
  }
  thunk_FUN_028d9024(&stack0xffffffffffffffd0,0);
  lVar6 = *(long *)(*(long *)(*(long *)(lVar5 + 0x38) + 0x20) + 0x20);
  auStack_40 = auVar11;
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_028afd50();
  }
  uVar10 = auStack_40._0_8_;
  if ((long *)auStack_40._0_8_ != (long *)0x0) {
    uVar2 = auStack_40._10_2_;
    lVar6 = *(long *)(*(long *)(*(long *)(lVar6 + 0xc0) + 0x18) + 0x20);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_028afd50();
    }
    lVar6 = *(long *)(*(long *)(lVar6 + 0xc0) + 8);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_028afd50(lVar6);
    }
    lVar7 = *(long *)uVar10;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == lVar6) {
          puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 1) * 0x10 + 0x138);
          goto LAB_0339d1ac;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(uVar10,lVar6,1);
LAB_0339d1ac:
    iVar3 = (*(code *)*puVar4)(uVar10,uVar2,puVar4[1]);
    uVar10 = auStack_40._0_8_;
    if (iVar3 == 0) {
      lVar6 = *(long *)(*(long *)(lVar5 + 0x38) + 0x48);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_028afd50();
      }
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar6 = *(long *)(*(long *)(lVar5 + 0x38) + 0x48);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_028afd50();
      }
      lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
      if (lVar6 == 0) {
        lVar6 = *(long *)(*(long *)(lVar5 + 0x38) + 0x48);
        if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = FUN_028afd50();
        }
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar6 = *(long *)(*(long *)(lVar5 + 0x38) + 0x48);
        if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = FUN_028afd50();
        }
        uVar10 = **(undefined8 **)(lVar6 + 0xb8);
        lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
        System_Action_object____ctor_3688f8c
                  (lVar6,uVar10,*(undefined8 *)(*(long *)(lVar5 + 0x38) + 0x50),0);
        lVar7 = *(long *)(*(long *)(lVar5 + 0x38) + 0x48);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_028afd50();
        }
        *(long *)(*(long *)(lVar7 + 0xb8) + 8) = lVar6;
        lVar7 = *(long *)(*(long *)(lVar5 + 0x38) + 0x48);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_028afd50();
        }
        thunk_FUN_028d9024(*(long *)(lVar7 + 0xb8) + 8,lVar6);
      }
      uVar10 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter_bool___32190e0
                         (auStack_40._0_8_,auStack_40._8_8_,
                          *(undefined8 *)(*(long *)(lVar5 + 0x38) + 0x58));
      FUN_033ad3f4(auStack_40,lVar6,uVar10,*(undefined8 *)(*(long *)(lVar5 + 0x38) + 0x68));
    }
    else if ((long *)auStack_40._0_8_ != (long *)0x0) {
      uVar2 = auStack_40._10_2_;
      lVar5 = *(long *)(*(long *)(*(long *)(lVar5 + 0x38) + 0x30) + 0x20);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_028afd50();
      }
      lVar5 = *(long *)(*(long *)(lVar5 + 0xc0) + 0x28);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_028afd50(lVar5);
      }
      lVar6 = *(long *)uVar10;
      uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == lVar5) {
            puVar4 = (undefined8 *)(lVar6 + (long)*piVar9 * 0x10 + 0x138);
            goto LAB_0339d354;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(uVar10,lVar5,0);
LAB_0339d354:
      (*(code *)*puVar4)(uVar10,uVar2,puVar4[1]);
    }
  }
  return;
}

