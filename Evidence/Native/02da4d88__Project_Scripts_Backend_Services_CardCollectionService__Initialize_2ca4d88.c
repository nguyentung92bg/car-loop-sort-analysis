/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$Initialize
void _Project_Scripts_Backend_Services_CardCollectionService__Initialize (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$Initialize
   void _Project_Scripts_Backend_Services_CardCollectionService__Initialize
   (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_CardCollectionService__Initialize_2ca4d88(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  long *plVar12;
  undefined1 auVar13 [16];
  
  if ((bRam000000000646f81e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a28);
    FUN_028c25b8(PTR_DAT_06079958);
    FUN_028c25b8(PTR_DAT_060788c8);
    FUN_028c25b8(PTR_DAT_06087c30);
    FUN_028c25b8(PTR_DAT_06087c38);
    FUN_028c25b8(PTR_DAT_06087c40);
    FUN_028c25b8(PTR_DAT_06087c48);
    FUN_028c25b8(PTR_DAT_06078a60);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_0607e908);
    bRam000000000646f81e = 1;
  }
  if (*(char *)(param_1 + 0x18) != '\0') {
LAB_02da51c8:
    puVar1 = PTR_DAT_0607e908;
    _Project_Scripts_Backend_Services_CardCollectionService__CheckRequestAbility_2ca5200(param_1);
    auVar13 = _Project_Scripts_Backend_Services_CardCollectionService__FetchReceivedCardsAsync_2ca54cc
                        (param_1);
    plVar12 = auVar13._0_8_;
    lVar5 = *(long *)puVar1;
    lVar7 = *(long *)(lVar5 + 0x38);
    if (lVar7 == 0) {
      FUN_028c25b8(PTR_DAT_0608e1a0);
      lVar7 = *(long *)(lVar5 + 0x38);
      if (lVar7 == 0) {
        FUN_028afdac(lVar5);
        lVar7 = *(long *)(lVar5 + 0x38);
      }
    }
    if ((*(byte *)(*(long *)(*(long *)(lVar7 + 8) + 0x20) + 0x135) & 1) == 0) {
      FUN_028afd50();
    }
    thunk_FUN_028d9024(&stack0xffffffffffffffd0,0);
    lVar7 = *(long *)(*(long *)(*(long *)(lVar5 + 0x38) + 0x20) + 0x20);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_028afd50();
    }
    if (plVar12 != (long *)0x0) {
      lVar7 = *(long *)(*(long *)(*(long *)(lVar7 + 0xc0) + 0x18) + 0x20);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_028afd50();
      }
      lVar7 = *(long *)(*(long *)(lVar7 + 0xc0) + 8);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_028afd50(lVar7);
      }
      lVar9 = *plVar12;
      uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == lVar7) {
            puVar8 = (undefined8 *)(lVar9 + (long)(*piVar11 + 1) * 0x10 + 0x138);
            goto LAB_0339d520;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(plVar12,lVar7,1);
LAB_0339d520:
      iVar4 = (*(code *)*puVar8)(plVar12,auVar13._12_2_,puVar8[1]);
      if (iVar4 == 0) {
        lVar7 = *(long *)(*(long *)(lVar5 + 0x38) + 0x48);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_028afd50();
        }
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar7 = *(long *)(*(long *)(lVar5 + 0x38) + 0x48);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_028afd50();
        }
        lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
        if (lVar7 == 0) {
          lVar7 = *(long *)(*(long *)(lVar5 + 0x38) + 0x48);
          if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
            lVar7 = FUN_028afd50();
          }
          if (*(int *)(lVar7 + 0xe0) == 0) {
            FUN_028c272c();
          }
          lVar7 = *(long *)(*(long *)(lVar5 + 0x38) + 0x48);
          if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
            lVar7 = FUN_028afd50();
          }
          uVar6 = **(undefined8 **)(lVar7 + 0xb8);
          lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
          System_Action_object____ctor_3688f8c
                    (lVar7,uVar6,*(undefined8 *)(*(long *)(lVar5 + 0x38) + 0x50),0);
          lVar9 = *(long *)(*(long *)(lVar5 + 0x38) + 0x48);
          if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
            lVar9 = FUN_028afd50();
          }
          *(long *)(*(long *)(lVar9 + 0xb8) + 8) = lVar7;
          lVar9 = *(long *)(*(long *)(lVar5 + 0x38) + 0x48);
          if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
            lVar9 = FUN_028afd50();
          }
          thunk_FUN_028d9024(*(long *)(lVar9 + 0xb8) + 8,lVar7);
        }
        uVar6 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter_int___3219140
                          (plVar12,auVar13._8_8_,*(undefined8 *)(*(long *)(lVar5 + 0x38) + 0x58));
        FUN_033ad4dc(&stack0xffffffffffffffc0,lVar7,uVar6,
                     *(undefined8 *)(*(long *)(lVar5 + 0x38) + 0x68));
      }
      else if (plVar12 != (long *)0x0) {
        lVar5 = *(long *)(*(long *)(*(long *)(lVar5 + 0x38) + 0x30) + 0x20);
        if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
          lVar5 = FUN_028afd50();
        }
        lVar5 = *(long *)(*(long *)(lVar5 + 0xc0) + 0x28);
        if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
          lVar5 = FUN_028afd50(lVar5);
        }
        lVar7 = *plVar12;
        uVar10 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == lVar5) {
              puVar8 = (undefined8 *)(lVar7 + (long)*piVar11 * 0x10 + 0x138);
              goto LAB_0339d6c8;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar8 = (undefined8 *)FUN_028afe54(plVar12,lVar5,0);
LAB_0339d6c8:
        (*(code *)*puVar8)(plVar12,auVar13._12_2_,puVar8[1]);
      }
    }
    return;
  }
  *(undefined1 *)(param_1 + 0x18) = 1;
  puVar1 = PTR_DAT_060727c8;
  if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar5 = *(long *)puVar1;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar1;
  }
  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x20);
  if ((lVar5 != 0) &&
     (lVar5 = System_Lazy_object___get_Value_34b5d60(lVar5,*(undefined8 *)PTR_DAT_06078700),
     puVar3 = PTR_DAT_060788c8, lVar5 != 0)) {
    plVar12 = (long *)(lVar5 + 0x28);
    lVar5 = *plVar12;
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060788c8);
    System_Action_object____ctor_3688f8c(uVar6,param_1,*(undefined8 *)PTR_DAT_06087c48,0);
    lVar5 = System_Delegate__Combine_4ef94a4(lVar5,uVar6,0);
    if (lVar5 == 0) {
      lVar7 = 0;
      *plVar12 = 0;
    }
    else {
      uVar6 = *(undefined8 *)puVar3;
      lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
      if (lVar7 == 0) goto LAB_02da51ac;
      *plVar12 = lVar7;
      uVar6 = *(undefined8 *)puVar3;
      lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
      if (lVar7 == 0) goto LAB_02da51ac;
    }
    thunk_FUN_028d9024(plVar12,lVar7);
    if (cRam000000000646e0a5 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a5 = '\x01';
    }
    lVar5 = *(long *)puVar1;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar1;
    }
    puVar3 = PTR_DAT_06078a60;
    lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x28);
    if ((lVar5 == 0) ||
       (lVar5 = System_Lazy_object___get_Value_34b5d60(lVar5,*(undefined8 *)PTR_DAT_06078a60),
       puVar2 = PTR_DAT_06072a28, lVar5 == 0)) goto LAB_02da51fc;
    plVar12 = (long *)(lVar5 + 0x58);
    lVar5 = *plVar12;
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072a28);
    System_Action_bool____ctor_36874f8(uVar6,param_1,*(undefined8 *)PTR_DAT_06087c30,0);
    lVar5 = System_Delegate__Combine_4ef94a4(lVar5,uVar6,0);
    if (lVar5 == 0) {
      lVar7 = 0;
      *plVar12 = 0;
    }
    else {
      uVar6 = *(undefined8 *)puVar2;
      lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
      if (lVar7 == 0) goto LAB_02da51ac;
      *plVar12 = lVar7;
      uVar6 = *(undefined8 *)puVar2;
      lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
      if (lVar7 == 0) goto LAB_02da51ac;
    }
    thunk_FUN_028d9024(plVar12,lVar7);
    if (cRam000000000646e0a5 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a5 = '\x01';
    }
    lVar5 = *(long *)puVar1;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar1;
    }
    lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x28);
    if ((lVar5 == 0) ||
       (lVar5 = System_Lazy_object___get_Value_34b5d60(lVar5,*(undefined8 *)puVar3),
       puVar2 = PTR_DAT_06079958, lVar5 == 0)) goto LAB_02da51fc;
    plVar12 = (long *)(lVar5 + 0x38);
    lVar5 = *plVar12;
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06079958);
    System_Action_object____ctor_3688f8c(uVar6,param_1,*(undefined8 *)PTR_DAT_06087c38,0);
    lVar5 = System_Delegate__Combine_4ef94a4(lVar5,uVar6,0);
    if (lVar5 == 0) {
      lVar7 = 0;
      *plVar12 = 0;
    }
    else {
      uVar6 = *(undefined8 *)puVar2;
      lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
      if (lVar7 == 0) goto LAB_02da51ac;
      *plVar12 = lVar7;
      uVar6 = *(undefined8 *)puVar2;
      lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
      if (lVar7 == 0) goto LAB_02da51ac;
    }
    thunk_FUN_028d9024(plVar12,lVar7);
    if (cRam000000000646e0a5 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a5 = '\x01';
    }
    lVar5 = *(long *)puVar1;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar1;
    }
    lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x28);
    if ((lVar5 != 0) &&
       (lVar5 = System_Lazy_object___get_Value_34b5d60(lVar5,*(undefined8 *)puVar3), lVar5 != 0)) {
      plVar12 = (long *)(lVar5 + 0x40);
      lVar5 = *plVar12;
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      System_Action_object____ctor_3688f8c(uVar6,param_1,*(undefined8 *)PTR_DAT_06087c40,0);
      lVar5 = System_Delegate__Combine_4ef94a4(lVar5,uVar6,0);
      if (lVar5 == 0) {
        lVar7 = 0;
        *plVar12 = 0;
      }
      else {
        uVar6 = *(undefined8 *)puVar2;
                    /* try { // try from 02da5180 to 02ea5247 has its CatchHandler @ 02da5180
                       catch() { ... } // from try @ 02da5180 with catch @ 02da5180
                       catch() { ... } // from try @ 02da5250 with catch @ 02da5180
                       catch() { ... } // from try @ 02da52b8 with catch @ 02da5180
                       catch() { ... } // from try @ 02da52f0 with catch @ 02da5180 */
        lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
        if (lVar7 == 0) {
LAB_02da51ac:
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(lVar5,uVar6);
        }
        *plVar12 = lVar7;
        uVar6 = *(undefined8 *)puVar2;
        lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
        if (lVar7 == 0) goto LAB_02da51ac;
      }
      thunk_FUN_028d9024(plVar12,lVar7);
      goto LAB_02da51c8;
    }
  }
LAB_02da51fc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

