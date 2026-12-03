/* IL2CPP: _GameCore.Modules.Purchase.Scripts.PurchaseHistory$$GetMaximumPurchaseCoefficientAmount
float _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetMaximumPurchaseCoefficientAmount (_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* __this, System_Nullable_int__o firstXHours, System_Nullable_int__o lastXHours, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0524e2d8) */
/* WARNING: Removing unreachable block (ram,0x0524e29c) */
/* IL2CPP: _GameCore.Modules.Purchase.Scripts.PurchaseHistory$$GetMaximumPurchaseCoefficientAmount
   float _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetMaximumPurchaseCoefficientAmount
   (_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* __this, System_Nullable_int__o
   firstXHours, System_Nullable_int__o lastXHours, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetMaximumPurchaseCoefficientAmount_29bbbf8
          (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  long lVar14;
  undefined8 uVar15;
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  if ((bRam000000000646dea5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077820);
    FUN_028c25b8(PTR_DAT_060777e0);
    FUN_028c25b8(PTR_DAT_060777b0);
    FUN_028c25b8(PTR_DAT_06077828);
    FUN_028c25b8(PTR_DAT_060777f0);
    bRam000000000646dea5 = 1;
  }
  lVar6 = _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetPurchases_29bb9b8
                    (param_1,param_2,param_3);
  puVar2 = PTR_DAT_060777f0;
  if ((lVar6 == 0) || (*(int *)(lVar6 + 0x18) < 1)) {
    return ZEXT416(0);
  }
  lVar7 = *(long *)PTR_DAT_060777f0;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar2;
  }
  lVar14 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x18);
  if (lVar14 == 0) {
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar2;
    }
    uVar15 = **(undefined8 **)(lVar7 + 0xb8);
    lVar14 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060777e0);
    System_Func_object__float____ctor_4a6145c(lVar14,uVar15,*(undefined8 *)PTR_DAT_06077828,0);
    plVar8 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x18);
    *plVar8 = lVar14;
    thunk_FUN_028d9024(plVar8,lVar14);
  }
  lVar7 = *(long *)PTR_DAT_06077820;
  lVar11 = *(long *)(lVar7 + 0x38);
  if (lVar11 == 0) {
    FUN_028afdac(lVar7);
    lVar11 = *(long *)(lVar7 + 0x38);
  }
  plVar8 = (long *)System_Linq_Enumerable__Select_object__float__3132ef8
                             (lVar6,lVar14,*(undefined8 *)(lVar11 + 0x10));
  if ((bRam000000000647a5c3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606da20,0);
    FUN_028c25b8(PTR_DAT_060ba738);
    FUN_028c25b8(PTR_DAT_060ba740);
    FUN_028c25b8(PTR_DAT_0606e130);
    bRam000000000647a5c3 = 1;
  }
  if (plVar8 != (long *)0x0) {
    lVar6 = *plVar8;
    uVar12 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_060ba738) {
          puVar9 = (undefined8 *)(lVar6 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_0524e110;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_060ba738,0);
LAB_0524e110:
    puVar4 = PTR_DAT_060ba740;
    puVar3 = PTR_DAT_0606e130;
    puVar2 = PTR_DAT_0606da20;
    plVar8 = (long *)(*(code *)*puVar9)(plVar8,puVar9[1]);
    bVar5 = false;
    auVar17 = ZEXT816(0);
    do {
      uVar15 = auVar17._8_8_;
      auVar18._0_8_ = auVar17._0_8_;
      fVar16 = auVar17._0_4_;
      do {
        bVar1 = bVar5;
        if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar6 = *plVar8;
        uVar12 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
              puVar9 = (undefined8 *)(lVar6 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_0524e1a4;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar3,0);
LAB_0524e1a4:
        uVar12 = (*(code *)*puVar9)(plVar8,puVar9[1]);
        if ((uVar12 & 1) == 0) {
          if (plVar8 == (long *)0x0) goto LAB_0524e290;
          lVar6 = *plVar8;
          uVar12 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar12 == 0) goto LAB_0524e268;
          piVar13 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          goto LAB_0524e250;
        }
        lVar6 = *plVar8;
        uVar12 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)puVar4) {
              puVar9 = (undefined8 *)(lVar6 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_0524e200;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar4,0);
LAB_0524e200:
        auVar17 = (*(code *)*puVar9)(plVar8,puVar9[1]);
        bVar5 = true;
      } while (((auVar17._0_4_ <= fVar16) && ((ulong)ABS((double)fVar16) < 0x7ff0000000000001)) &&
              (bVar1));
    } while( true );
  }
  thunk_FUN_0284d920(PTR_DAT_06073d30);
  uVar15 = System_Linq_Error__ArgumentNull_514ccb4();
  goto LAB_0524e2e4;
  while( true ) {
    uVar12 = uVar12 - 1;
    piVar13 = piVar13 + 4;
    if (uVar12 == 0) break;
LAB_0524e250:
    if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
      puVar9 = (undefined8 *)(lVar6 + (long)*piVar13 * 0x10 + 0x138);
      goto LAB_0524e284;
    }
  }
LAB_0524e268:
  puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar2,0);
LAB_0524e284:
  (*(code *)*puVar9)(plVar8,puVar9[1]);
LAB_0524e290:
  if (bVar1) {
    auVar18._8_8_ = uVar15;
    return auVar18;
  }
  uVar15 = System_Linq_Error__NoElements_514ce44();
LAB_0524e2e4:
  uVar10 = thunk_FUN_0284d920(PTR_DAT_060ba768);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar15,uVar10);
}

