/* IL2CPP: _GameCore.Modules.Purchase.Scripts.PurchaseHistory$$GetTotalPurchaseCoefficientAmount
float _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetTotalPurchaseCoefficientAmount (_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* __this, System_Nullable_int__o firstXHours, System_Nullable_int__o lastXHours, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0524d59c) */
/* WARNING: Removing unreachable block (ram,0x0524d5e8) */
/* IL2CPP: _GameCore.Modules.Purchase.Scripts.PurchaseHistory$$GetTotalPurchaseCoefficientAmount
   float _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetTotalPurchaseCoefficientAmount
   (_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* __this, System_Nullable_int__o
   firstXHours, System_Nullable_int__o lastXHours, const MethodInfo* method); */

float _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetTotalPurchaseCoefficientAmount_29bb874
                (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  long lVar13;
  undefined8 uVar14;
  float fVar15;
  
  if ((bRam000000000646dea3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060777d8);
    FUN_028c25b8(PTR_DAT_060777e0);
    FUN_028c25b8(PTR_DAT_060777b0);
    FUN_028c25b8(PTR_DAT_060777e8);
    FUN_028c25b8(PTR_DAT_060777f0);
    bRam000000000646dea3 = 1;
  }
  lVar5 = _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetPurchases_29bb9b8
                    (param_1,param_2,param_3);
  puVar2 = PTR_DAT_060777f0;
  if ((lVar5 == 0) || (*(int *)(lVar5 + 0x18) < 1)) {
    return 0.0;
  }
  lVar6 = *(long *)PTR_DAT_060777f0;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar2;
  }
  lVar13 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
  if (lVar13 == 0) {
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar2;
    }
    uVar14 = **(undefined8 **)(lVar6 + 0xb8);
    lVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060777e0);
    System_Func_object__float____ctor_4a6145c(lVar13,uVar14,*(undefined8 *)PTR_DAT_060777e8,0);
    plVar7 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
    *plVar7 = lVar13;
    thunk_FUN_028d9024(plVar7,lVar13);
  }
  lVar6 = *(long *)PTR_DAT_060777d8;
  lVar10 = *(long *)(lVar6 + 0x38);
  if (lVar10 == 0) {
    FUN_028afdac(lVar6);
    lVar10 = *(long *)(lVar6 + 0x38);
  }
  plVar7 = (long *)System_Linq_Enumerable__Select_object__float__3132ef8
                             (lVar5,lVar13,*(undefined8 *)(lVar10 + 0x10));
  if ((bRam000000000647a5bf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606da20,0);
    FUN_028c25b8(PTR_DAT_060ba738);
    FUN_028c25b8(PTR_DAT_060ba740);
    FUN_028c25b8(PTR_DAT_0606e130);
    bRam000000000647a5bf = 1;
  }
  if (plVar7 == (long *)0x0) {
    thunk_FUN_0284d920(PTR_DAT_06073d30);
    uVar14 = System_Linq_Error__ArgumentNull_514ccb4();
    uVar9 = thunk_FUN_0284d920(PTR_DAT_060ba748);
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar14,uVar9);
  }
  lVar5 = *plVar7;
  uVar11 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar11 != 0) {
    piVar12 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_060ba738) {
        puVar8 = (undefined8 *)(lVar5 + (long)*piVar12 * 0x10 + 0x138);
        goto LAB_0524d43c;
      }
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar11 != 0);
  }
  puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_060ba738,0);
LAB_0524d43c:
  puVar2 = PTR_DAT_0606da20;
  plVar7 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
  puVar4 = PTR_DAT_060ba740;
  puVar3 = PTR_DAT_0606e130;
  if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  fVar1 = 0.0;
  do {
    lVar5 = *plVar7;
    uVar11 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar3) {
          puVar8 = (undefined8 *)(lVar5 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_0524d4b8;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar3,0);
LAB_0524d4b8:
    uVar11 = (*(code *)*puVar8)(plVar7,puVar8[1]);
    if ((uVar11 & 1) == 0) break;
    lVar5 = *plVar7;
    uVar11 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar4) {
          puVar8 = (undefined8 *)(lVar5 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_0524d514;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar4,0);
LAB_0524d514:
    fVar15 = (float)(*(code *)*puVar8)(plVar7,puVar8[1]);
    fVar1 = fVar1 + fVar15;
  } while( true );
  if (plVar7 != (long *)0x0) {
    lVar5 = *plVar7;
    uVar11 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
          puVar8 = (undefined8 *)(lVar5 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_0524d584;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar2,0);
LAB_0524d584:
    (*(code *)*puVar8)(plVar7,puVar8[1]);
  }
  return fVar1;
}

