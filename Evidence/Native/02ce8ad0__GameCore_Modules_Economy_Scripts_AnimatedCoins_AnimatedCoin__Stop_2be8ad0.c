/* IL2CPP: _GameCore.Modules.Economy.Scripts.AnimatedCoins.AnimatedCoin$$Stop
void _GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoin__Stop (_GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoin_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.AnimatedCoins.AnimatedCoin$$Stop
   void _GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoin__Stop
   (_GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoin_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_Economy_Scripts_AnimatedCoins_AnimatedCoin__Stop_2be8ad0(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  undefined8 uVar12;
  undefined4 auStack_34 [3];
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646f117 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646f117 = 1;
  }
  lVar11 = param_1[0xc];
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__ReleaseSilentItem_2ba8c0c(lVar11,0);
  puVar2 = PTR_DAT_06071438;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d862 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,1,0);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646d862 = 1;
  }
  uVar12 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar12,0);
  if ((uVar4 & 1) == 0) {
    return false;
  }
  lVar11 = **(long **)(*(long *)puVar2 + 0xb8);
  if (lVar11 == 0) {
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
  if (param_1 == (long *)0x0) {
LAB_02a0c71c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar8 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar4 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06072cb0) {
        puVar5 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
        goto LAB_02a0c530;
      }
      uVar4 = uVar4 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar4 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06072cb0,0);
LAB_02a0c530:
  uVar3 = (*(code *)*puVar5)(param_1,puVar5[1]);
  lVar11 = _GameCore_Scripts_Pooling_PoolFactory__GetPool_290c1b8(lVar11,uVar3);
  if (lVar11 != 0) {
    _GameCore_Scripts_Pooling_ObjectPool__Push_290ab9c(lVar11,param_1,1);
LAB_02a0c700:
    return lVar11 != 0;
  }
  plVar6 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
  puVar2 = PTR_DAT_06072e10;
  if (plVar6 == (long *)0x0) goto LAB_02a0c71c;
  if (*(long *)PTR_DAT_06072e10 == 0) {
    lVar8 = 0;
  }
  else {
    lVar8 = thunk_FUN_0287a254(*(long *)PTR_DAT_06072e10,*(undefined8 *)(*plVar6 + 0x40));
    if (lVar8 == 0) goto LAB_02a0c724;
    lVar8 = *(long *)puVar2;
  }
  if ((int)plVar6[3] != 0) {
    plVar6[4] = lVar8;
    thunk_FUN_028d9024();
    lVar9 = *param_1;
    lVar8 = *(long *)puVar1;
    uVar4 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar4 != 0) {
      piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == lVar8) {
          puVar5 = (undefined8 *)(lVar9 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02a0c60c;
        }
        uVar4 = uVar4 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar4 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_1,lVar8,0);
LAB_02a0c60c:
    auStack_34[0] = (*(code *)*puVar5)(param_1,puVar5[1]);
    lVar8 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06072cc0,auStack_34);
    if ((lVar8 != 0) &&
       (lVar9 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar6 + 0x40)), lVar9 == 0)) {
LAB_02a0c724:
      uVar12 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar12,0);
    }
    if (1 < *(uint *)(plVar6 + 3)) {
      plVar6[5] = lVar8;
      thunk_FUN_028d9024(plVar6 + 5,lVar8);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar12 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                         (plVar6,0);
      lVar9 = *param_1;
      lVar8 = *(long *)puVar1;
      uVar4 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar4 != 0) {
        piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == lVar8) {
            puVar5 = (undefined8 *)(lVar9 + (long)(*piVar10 + 4) * 0x10 + 0x138);
            goto LAB_02a0c6e4;
          }
          uVar4 = uVar4 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar4 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(param_1,lVar8,4);
LAB_02a0c6e4:
      uVar7 = (*(code *)*puVar5)(param_1,puVar5[1]);
      _GameCore_Scripts_Utilities_Debugger_Log__Error_2d18880(uVar12,uVar7,0);
      goto LAB_02a0c700;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

