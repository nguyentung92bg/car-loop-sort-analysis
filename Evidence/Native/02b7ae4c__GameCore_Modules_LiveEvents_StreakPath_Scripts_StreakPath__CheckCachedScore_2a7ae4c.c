/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$CheckCachedScore
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__CheckCachedScore (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, bool levelFail, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$CheckCachedScore
   void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__CheckCachedScore
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, bool levelFail, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__CheckCachedScore_2a7ae4c
               (long param_1,ulong param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  long *plVar11;
  undefined8 uVar12;
  undefined8 uStack_58;
  undefined8 uStack_48;
  
  if ((bRam000000000646e51d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f18);
    FUN_028c25b8(PTR_DAT_06074910);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646e51d = 1;
  }
  if ((bRam000000000646e508 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f18);
    bRam000000000646e508 = 1;
  }
  puVar2 = PTR_DAT_060743f8;
  plVar11 = *(long **)(param_1 + 0x20);
  if (plVar11 == (long *)0x0) goto LAB_02b7b3ac;
  lVar7 = *plVar11;
  uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_060743f8) {
        puVar6 = (undefined8 *)(lVar7 + (long)(*piVar10 + 4) * 0x10 + 0x138);
        goto LAB_02b7af48;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_060743f8,4);
LAB_02b7af48:
  iVar3 = (*(code *)*puVar6)(plVar11,puVar6[1]);
  if ((bRam000000000646e508 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f18);
    bRam000000000646e508 = 1;
  }
  plVar11 = *(long **)(param_1 + 0x20);
  if (plVar11 == (long *)0x0) goto LAB_02b7b3ac;
  lVar7 = *plVar11;
  uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
        puVar6 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
        goto LAB_02b7afc8;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(plVar11,*(long *)puVar2,0);
LAB_02b7afc8:
  iVar4 = (*(code *)*puVar6)(plVar11,puVar6[1]);
  if ((bRam000000000646e508 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f18);
    bRam000000000646e508 = 1;
  }
  puVar1 = PTR_DAT_0606d978;
  plVar11 = *(long **)(param_1 + 0x20);
  if ((param_2 & 1) == 0) {
    if (plVar11 == (long *)0x0) goto LAB_02b7b3ac;
    lVar7 = *plVar11;
    uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
          puVar6 = (undefined8 *)(lVar7 + (long)(*piVar10 + 6) * 0x10 + 0x138);
          goto LAB_02b7b144;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar11,*(long *)puVar2,6);
LAB_02b7b144:
    uVar9 = (*(code *)*puVar6)(plVar11,puVar6[1]);
    if ((uVar9 & 0xff) == 0) {
      return;
    }
    if ((int)(uVar9 >> 0x20) < iVar3) {
      return;
    }
    if (*(long *)(param_1 + 0x20) == 0) goto LAB_02b7b3ac;
    iVar3 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data__GetLastReachedCheckPointStageIndex_2a79798
                      (*(long *)(param_1 + 0x20),0,0);
    if ((bRam000000000646e508 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06073f18);
      bRam000000000646e508 = 1;
    }
    plVar11 = *(long **)(param_1 + 0x20);
    if (iVar3 < 0) {
      uStack_48 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_48,0,*(undefined8 *)PTR_DAT_0606d978);
      if (plVar11 == (long *)0x0) goto LAB_02b7b3ac;
      lVar8 = *plVar11;
      lVar7 = *(long *)puVar2;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == lVar7) goto LAB_02b7b2cc;
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
    }
    else {
      if (plVar11 == (long *)0x0) goto LAB_02b7b3ac;
      lVar7 = *plVar11;
      uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06074910) {
            puVar6 = (undefined8 *)(lVar7 + (long)(*piVar10 + 0xe) * 0x10 + 0x138);
            goto LAB_02b7b25c;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_06074910,0xe);
LAB_02b7b25c:
      uVar5 = (*(code *)*puVar6)(plVar11,iVar4 - 1U & ((int)(iVar4 - 1U) >> 0x1f ^ 0xffffffffU),
                                 puVar6[1]);
      uStack_48 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_48,uVar5,*(undefined8 *)PTR_DAT_0606d978);
      lVar8 = *plVar11;
      lVar7 = *(long *)puVar2;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == lVar7) goto LAB_02b7b2cc;
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
    }
    uVar12 = uStack_48;
    puVar6 = (undefined8 *)FUN_028afe54(plVar11,lVar7,7);
    goto LAB_02b7b2dc;
  }
  uStack_48 = 0;
  System_Nullable_int____ctor_37d569c(&uStack_48,iVar3,*(undefined8 *)PTR_DAT_0606d978);
  uVar12 = uStack_48;
  if (plVar11 == (long *)0x0) goto LAB_02b7b3ac;
  lVar7 = *plVar11;
  uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
        puVar6 = (undefined8 *)(lVar7 + (long)(*piVar10 + 7) * 0x10 + 0x138);
        goto LAB_02b7b0b4;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(plVar11,*(long *)puVar2,7);
LAB_02b7b0b4:
  (*(code *)*puVar6)(plVar11,uVar12,puVar6[1]);
  if ((bRam000000000646e508 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f18);
    bRam000000000646e508 = 1;
  }
  plVar11 = *(long **)(param_1 + 0x20);
  uStack_58 = 0;
  System_Nullable_int____ctor_37d569c(&uStack_58,iVar4,*(undefined8 *)puVar1);
  if (plVar11 == (long *)0x0) goto LAB_02b7b3ac;
  lVar8 = *plVar11;
  lVar7 = *(long *)puVar2;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  uVar12 = uStack_58;
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == lVar7) goto LAB_02b7b370;
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
LAB_02b7b360:
  puVar6 = (undefined8 *)FUN_028afe54(plVar11,lVar7,3);
LAB_02b7b380:
  (*(code *)*puVar6)(plVar11,uVar12,puVar6[1]);
  return;
LAB_02b7b2cc:
  puVar6 = (undefined8 *)(lVar8 + (long)(*piVar10 + 7) * 0x10 + 0x138);
  uVar12 = uStack_48;
LAB_02b7b2dc:
  (*(code *)*puVar6)(plVar11,uVar12,puVar6[1]);
  if ((bRam000000000646e508 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f18);
    bRam000000000646e508 = 1;
  }
  plVar11 = *(long **)(param_1 + 0x20);
  uStack_48 = 0;
  System_Nullable_int____ctor_37d569c(&uStack_48,iVar4,*(undefined8 *)PTR_DAT_0606d978);
  if (plVar11 == (long *)0x0) {
LAB_02b7b3ac:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar8 = *plVar11;
  lVar7 = *(long *)puVar2;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  uVar12 = uStack_48;
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      uVar12 = uStack_48;
      if (*(long *)(piVar10 + -2) == lVar7) goto LAB_02b7b370;
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
      uVar12 = uStack_48;
    } while (uVar9 != 0);
  }
  goto LAB_02b7b360;
LAB_02b7b370:
  puVar6 = (undefined8 *)(lVar8 + (long)(*piVar10 + 3) * 0x10 + 0x138);
  goto LAB_02b7b380;
}

