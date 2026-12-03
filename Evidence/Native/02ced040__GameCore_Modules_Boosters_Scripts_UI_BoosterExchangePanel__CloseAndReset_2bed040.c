/* IL2CPP: _GameCore.Modules.Boosters.Scripts.UI.BoosterExchangePanel$$CloseAndReset
void _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__CloseAndReset (_GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.UI.BoosterExchangePanel$$CloseAndReset
   void _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__CloseAndReset
   (_GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel_o* __this, const MethodInfo* method);
    */

bool _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__CloseAndReset_2bed040
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined4 auStack_34 [3];
  
  (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
  plVar9 = (long *)param_1[0x20];
  param_1[0x22] = 0;
  puVar2 = PTR_DAT_06071438;
  puVar1 = PTR_DAT_0606d8f8;
  if (plVar9 == (long *)0x0) {
    return false;
  }
  if ((bRam000000000646d862 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,1,0);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646d862 = 1;
  }
  uVar13 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar13,0);
  if ((uVar4 & 1) == 0) {
    return false;
  }
  lVar5 = **(long **)(*(long *)puVar2 + 0xb8);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646d859 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072cb0);
    FUN_028c25b8(PTR_DAT_06072cc0);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06072e10);
    bRam000000000646d859 = 1;
  }
  puVar1 = PTR_DAT_06072cb0;
  if (plVar9 == (long *)0x0) {
LAB_02a0c71c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar10 = *plVar9;
  uVar4 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar4 != 0) {
    piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06072cb0) {
        puVar6 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
        goto LAB_02a0c530;
      }
      uVar4 = uVar4 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar4 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_06072cb0,0);
LAB_02a0c530:
  uVar3 = (*(code *)*puVar6)(plVar9,puVar6[1]);
  lVar5 = _GameCore_Scripts_Pooling_PoolFactory__GetPool_290c1b8(lVar5,uVar3);
  if (lVar5 != 0) {
    _GameCore_Scripts_Pooling_ObjectPool__Push_290ab9c(lVar5,plVar9,1);
LAB_02a0c700:
    return lVar5 != 0;
  }
  plVar7 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
  puVar2 = PTR_DAT_06072e10;
  if (plVar7 == (long *)0x0) goto LAB_02a0c71c;
  if (*(long *)PTR_DAT_06072e10 == 0) {
    lVar10 = 0;
  }
  else {
    lVar10 = thunk_FUN_0287a254(*(long *)PTR_DAT_06072e10,*(undefined8 *)(*plVar7 + 0x40));
    if (lVar10 == 0) goto LAB_02a0c724;
    lVar10 = *(long *)puVar2;
  }
  if ((int)plVar7[3] != 0) {
    plVar7[4] = lVar10;
    thunk_FUN_028d9024();
    lVar11 = *plVar9;
    lVar10 = *(long *)puVar1;
    uVar4 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar4 != 0) {
      piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == lVar10) {
          puVar6 = (undefined8 *)(lVar11 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_02a0c60c;
        }
        uVar4 = uVar4 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar4 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar9,lVar10,0);
LAB_02a0c60c:
    auStack_34[0] = (*(code *)*puVar6)(plVar9,puVar6[1]);
    lVar10 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06072cc0,auStack_34);
    if ((lVar10 != 0) &&
       (lVar11 = thunk_FUN_0287a254(lVar10,*(undefined8 *)(*plVar7 + 0x40)), lVar11 == 0)) {
LAB_02a0c724:
      uVar13 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar13,0);
    }
    if (1 < *(uint *)(plVar7 + 3)) {
      plVar7[5] = lVar10;
      thunk_FUN_028d9024(plVar7 + 5,lVar10);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar13 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                         (plVar7,0);
      lVar11 = *plVar9;
      lVar10 = *(long *)puVar1;
      uVar4 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar4 != 0) {
        piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == lVar10) {
            puVar6 = (undefined8 *)(lVar11 + (long)(*piVar12 + 4) * 0x10 + 0x138);
            goto LAB_02a0c6e4;
          }
          uVar4 = uVar4 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar4 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar9,lVar10,4);
LAB_02a0c6e4:
      uVar8 = (*(code *)*puVar6)(plVar9,puVar6[1]);
      _GameCore_Scripts_Utilities_Debugger_Log__Error_2d18880(uVar13,uVar8,0);
      goto LAB_02a0c700;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

