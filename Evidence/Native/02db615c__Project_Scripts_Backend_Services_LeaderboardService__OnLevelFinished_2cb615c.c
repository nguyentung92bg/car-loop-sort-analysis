/* IL2CPP: _Project.Scripts.Backend.Services.LeaderboardService$$OnLevelFinished
void _Project_Scripts_Backend_Services_LeaderboardService__OnLevelFinished (_Project_Scripts_Backend_Services_LeaderboardService_o* __this, bool isLevelSucceeded, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.LeaderboardService$$OnLevelFinished
   void _Project_Scripts_Backend_Services_LeaderboardService__OnLevelFinished
   (_Project_Scripts_Backend_Services_LeaderboardService_o* __this, bool isLevelSucceeded, const
   MethodInfo* method); */

void _Project_Scripts_Backend_Services_LeaderboardService__OnLevelFinished_2cb615c
               (undefined8 param_1,ulong param_2)

{
  undefined2 uVar1;
  int iVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  
  if ((bRam000000000646f894 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a4c8);
    bRam000000000646f894 = 1;
  }
  uVar3 = _Project_Scripts_Backend_Services_LeaderboardService__get_IsUnlocked_2cb5744(param_1);
  if (((uVar3 & 1) == 0) || ((param_2 & 1) == 0)) {
    return;
  }
  auVar10 = _Project_Scripts_Backend_Services_LeaderboardService__SyncScoreAsync_2cb61c8(param_1);
  lVar5 = *(long *)PTR_DAT_0607a4c8;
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
  auStack_30 = auVar10;
  thunk_FUN_028d9024(auStack_30,0);
  lVar6 = *(long *)(*(long *)(*(long *)(lVar5 + 0x38) + 0x20) + 0x20);
  auStack_40 = auStack_30;
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_028afd50();
  }
  uVar9 = auStack_40._0_8_;
  if ((long *)auStack_40._0_8_ != (long *)0x0) {
    uVar1 = auStack_40._10_2_;
    lVar6 = *(long *)(*(long *)(*(long *)(lVar6 + 0xc0) + 0x18) + 0x20);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_028afd50();
    }
    lVar6 = *(long *)(*(long *)(lVar6 + 0xc0) + 8);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_028afd50(lVar6);
    }
    lVar7 = *(long *)uVar9;
    uVar3 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar3 != 0) {
      piVar8 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == lVar6) {
          puVar4 = (undefined8 *)(lVar7 + (long)(*piVar8 + 1) * 0x10 + 0x138);
          goto LAB_0339d1ac;
        }
        uVar3 = uVar3 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar3 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(uVar9,lVar6,1);
LAB_0339d1ac:
    iVar2 = (*(code *)*puVar4)(uVar9,uVar1,puVar4[1]);
    uVar9 = auStack_40._0_8_;
    if (iVar2 == 0) {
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
        uVar9 = **(undefined8 **)(lVar6 + 0xb8);
        lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
        System_Action_object____ctor_3688f8c
                  (lVar6,uVar9,*(undefined8 *)(*(long *)(lVar5 + 0x38) + 0x50),0);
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
      uVar9 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter_bool___32190e0
                        (auStack_40._0_8_,auStack_40._8_8_,
                         *(undefined8 *)(*(long *)(lVar5 + 0x38) + 0x58));
      FUN_033ad3f4(auStack_40,lVar6,uVar9,*(undefined8 *)(*(long *)(lVar5 + 0x38) + 0x68));
    }
    else if ((long *)auStack_40._0_8_ != (long *)0x0) {
      uVar1 = auStack_40._10_2_;
      lVar5 = *(long *)(*(long *)(*(long *)(lVar5 + 0x38) + 0x30) + 0x20);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_028afd50();
      }
      lVar5 = *(long *)(*(long *)(lVar5 + 0xc0) + 0x28);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_028afd50(lVar5);
      }
      lVar6 = *(long *)uVar9;
      uVar3 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar3 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == lVar5) {
            puVar4 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_0339d354;
          }
          uVar3 = uVar3 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar3 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(uVar9,lVar5,0);
LAB_0339d354:
      (*(code *)*puVar4)(uVar9,uVar1,puVar4[1]);
    }
  }
  return;
}

