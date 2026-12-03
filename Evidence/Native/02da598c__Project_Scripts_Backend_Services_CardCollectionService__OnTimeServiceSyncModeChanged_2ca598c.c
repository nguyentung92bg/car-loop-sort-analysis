/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$OnTimeServiceSyncModeChanged
void _Project_Scripts_Backend_Services_CardCollectionService__OnTimeServiceSyncModeChanged (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, int32_t mode, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$OnTimeServiceSyncModeChanged
   void _Project_Scripts_Backend_Services_CardCollectionService__OnTimeServiceSyncModeChanged
   (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, int32_t mode, const
   MethodInfo* method); */

void _Project_Scripts_Backend_Services_CardCollectionService__OnTimeServiceSyncModeChanged_2ca598c
               (undefined8 param_1,int param_2)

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
  undefined1 auStack_30 [16];
  
  if ((bRam000000000646f822 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e908);
    bRam000000000646f822 = 1;
  }
  puVar1 = PTR_DAT_0607e908;
  if (param_2 != 2) {
    return;
  }
  _Project_Scripts_Backend_Services_CardCollectionService__CheckRequestAbility_2ca5200(param_1);
                    /* try { // try from 02da59d4 to 02ea59db has its CatchHandler @ 02da5d94 */
  _Project_Scripts_Backend_Services_CardCollectionService__SyncRequestRemainingTime_2ca5a00(param_1)
  ;
  auVar11 = _Project_Scripts_Backend_Services_CardCollectionService__FetchReceivedCardsAsync_2ca54cc
                      (param_1);
  lVar5 = *(long *)puVar1;
  lVar6 = *(long *)(lVar5 + 0x38);
                    /* try { // try from 02da59f0 to 02ea59f7 has its CatchHandler @ 02da5d8c */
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
  auStack_30 = auVar11;
  thunk_FUN_028d9024(auStack_30,0);
  lVar6 = *(long *)(*(long *)(*(long *)(lVar5 + 0x38) + 0x20) + 0x20);
  auStack_40 = auStack_30;
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_028afd50();
  }
  uVar10 = auStack_40._0_8_;
  if ((long *)auStack_40._0_8_ != (long *)0x0) {
    uVar2 = auStack_40._12_2_;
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
          goto LAB_0339d520;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(uVar10,lVar6,1);
LAB_0339d520:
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
      uVar10 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter_int___3219140
                         (auStack_40._0_8_,auStack_40._8_8_,
                          *(undefined8 *)(*(long *)(lVar5 + 0x38) + 0x58));
      FUN_033ad4dc(auStack_40,lVar6,uVar10,*(undefined8 *)(*(long *)(lVar5 + 0x38) + 0x68));
    }
    else if ((long *)auStack_40._0_8_ != (long *)0x0) {
      uVar2 = auStack_40._12_2_;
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
            goto LAB_0339d6c8;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(uVar10,lVar5,0);
LAB_0339d6c8:
      (*(code *)*puVar4)(uVar10,uVar2,puVar4[1]);
    }
  }
  return;
}

