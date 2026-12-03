/* IL2CPP: _GameCore.Modules.Purchase.Scripts.PurchaseHistory$$GetMinimumPurchaseCoefficientAmount
float _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetMinimumPurchaseCoefficientAmount (_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* __this, System_Nullable_int__o firstXHours, System_Nullable_int__o lastXHours, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0524dc58) */
/* WARNING: Removing unreachable block (ram,0x0524dc18) */
/* IL2CPP: _GameCore.Modules.Purchase.Scripts.PurchaseHistory$$GetMinimumPurchaseCoefficientAmount
   float _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetMinimumPurchaseCoefficientAmount
   (_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* __this, System_Nullable_int__o
   firstXHours, System_Nullable_int__o lastXHours, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetMinimumPurchaseCoefficientAmount_29bbab4
          (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  int *piVar14;
  long lVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar19;
  
  if ((bRam000000000646dea4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077810);
    FUN_028c25b8(PTR_DAT_060777e0);
    FUN_028c25b8(PTR_DAT_060777b0);
    FUN_028c25b8(PTR_DAT_06077818);
    FUN_028c25b8(PTR_DAT_060777f0);
    bRam000000000646dea4 = 1;
  }
  lVar7 = _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetPurchases_29bb9b8
                    (param_1,param_2,param_3);
  puVar3 = PTR_DAT_060777f0;
  if ((lVar7 == 0) || (*(int *)(lVar7 + 0x18) < 1)) {
    return ZEXT416(0);
  }
  lVar8 = *(long *)PTR_DAT_060777f0;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar3;
  }
  lVar15 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x10);
  if (lVar15 == 0) {
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c();
      lVar8 = *(long *)puVar3;
    }
    uVar16 = **(undefined8 **)(lVar8 + 0xb8);
    lVar15 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060777e0);
    System_Func_object__float____ctor_4a6145c(lVar15,uVar16,*(undefined8 *)PTR_DAT_06077818,0);
    plVar9 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x10);
    *plVar9 = lVar15;
    thunk_FUN_028d9024(plVar9,lVar15);
  }
  lVar8 = *(long *)PTR_DAT_06077810;
  lVar12 = *(long *)(lVar8 + 0x38);
  if (lVar12 == 0) {
    FUN_028afdac(lVar8);
    lVar12 = *(long *)(lVar8 + 0x38);
  }
  plVar9 = (long *)System_Linq_Enumerable__Select_object__float__3132ef8
                             (lVar7,lVar15,*(undefined8 *)(lVar12 + 0x10));
  if ((bRam000000000647a5c1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606da20,0);
    FUN_028c25b8(PTR_DAT_060ba738);
    FUN_028c25b8(PTR_DAT_060ba740);
    FUN_028c25b8(PTR_DAT_0606e130);
    bRam000000000647a5c1 = 1;
  }
  if (plVar9 != (long *)0x0) {
    lVar7 = *plVar9;
    uVar13 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar13 != 0) {
      piVar14 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_060ba738) {
          puVar10 = (undefined8 *)(lVar7 + (long)*piVar14 * 0x10 + 0x138);
          goto LAB_0524da88;
        }
        uVar13 = uVar13 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar13 != 0);
    }
    puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_060ba738,0);
LAB_0524da88:
    puVar5 = PTR_DAT_060ba740;
    puVar4 = PTR_DAT_0606e130;
    puVar3 = PTR_DAT_0606da20;
    plVar9 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
    bVar6 = false;
    auVar18 = ZEXT816(0);
    do {
      bVar1 = bVar6;
      uVar16 = auVar18._8_8_;
      if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar7 = *plVar9;
      uVar13 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar13 != 0) {
        piVar14 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == *(long *)puVar4) {
            puVar10 = (undefined8 *)(lVar7 + (long)*piVar14 * 0x10 + 0x138);
            goto LAB_0524db14;
          }
          uVar13 = uVar13 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar13 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar4,0);
LAB_0524db14:
      uVar13 = (*(code *)*puVar10)(plVar9,puVar10[1]);
      if ((uVar13 & 1) == 0) {
        if (plVar9 == (long *)0x0) goto LAB_0524dc0c;
        lVar7 = *plVar9;
        uVar13 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar13 == 0) goto LAB_0524dbe4;
        piVar14 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        goto LAB_0524dbcc;
      }
      lVar7 = *plVar9;
      uVar13 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar13 != 0) {
        piVar14 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == *(long *)puVar5) {
            puVar10 = (undefined8 *)(lVar7 + (long)*piVar14 * 0x10 + 0x138);
            goto LAB_0524db70;
          }
          uVar13 = uVar13 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar13 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar5,0);
LAB_0524db70:
      auVar17 = (*(code *)*puVar10)(plVar9,puVar10[1]);
      auVar2._8_8_ = uVar16;
      auVar2._0_8_ = auVar18._0_8_;
      fVar19 = auVar18._0_4_;
      bVar6 = true;
      auVar18 = auVar17;
      if (((fVar19 <= auVar17._0_4_) && (bVar1)) &&
         (bVar6 = true, auVar18 = auVar2, 0x7f800000 < (uint)ABS(auVar17._0_4_))) {
        auVar18 = auVar17;
      }
    } while( true );
  }
  thunk_FUN_0284d920(PTR_DAT_06073d30);
  uVar16 = System_Linq_Error__ArgumentNull_514ccb4();
  goto LAB_0524dc64;
  while( true ) {
    uVar13 = uVar13 - 1;
    piVar14 = piVar14 + 4;
    if (uVar13 == 0) break;
LAB_0524dbcc:
    if (*(long *)(piVar14 + -2) == *(long *)puVar3) {
      puVar10 = (undefined8 *)(lVar7 + (long)*piVar14 * 0x10 + 0x138);
      goto LAB_0524dc00;
    }
  }
LAB_0524dbe4:
  puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar3,0);
LAB_0524dc00:
  (*(code *)*puVar10)(plVar9,puVar10[1]);
LAB_0524dc0c:
  if (bVar1) {
    auVar18._8_8_ = uVar16;
    return auVar18;
  }
  uVar16 = System_Linq_Error__NoElements_514ce44();
LAB_0524dc64:
  uVar11 = thunk_FUN_0284d920(PTR_DAT_060ba758);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar16,uVar11);
}

