/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.PurchaseOffers.PurchaseOffersField$$TyGetVisibleOffers
bool _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_PurchaseOffersField__TyGetVisibleOffers (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_PurchaseOffersField_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02c97dc8) */
/* WARNING: Removing unreachable block (ram,0x02c97e10) */
/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.PurchaseOffers.PurchaseOffersField$$TyGetVisibleOffers
   bool 
   _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_PurchaseOffersField__TyGetVisibleOffers
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_PurchaseOffersField_o* __this,
   const MethodInfo* method); */

bool _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_PurchaseOffersField__TyGetVisibleOffers_2b978fc
               (long param_1)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  ulong uVar17;
  int *piVar18;
  long *plVar19;
  
  if ((bRam000000000646ee8e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080b18);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06080b20);
    FUN_028c25b8(PTR_DAT_0607d4d8);
    FUN_028c25b8(PTR_DAT_0607d4e0);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_06079cc0);
    FUN_028c25b8(PTR_DAT_06080b28);
    FUN_028c25b8(PTR_DAT_06080b30);
    FUN_028c25b8(PTR_DAT_06080b38);
    FUN_028c25b8(PTR_DAT_06080b40);
    FUN_028c25b8(PTR_DAT_06080b48);
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646ee8e = 1;
  }
  plVar19 = (long *)(param_1 + 0x48);
  lVar12 = *plVar19;
  if (lVar12 == 0) {
    lVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06080b48);
    System_Collections_Generic_List_object____ctor_35b2fbc(lVar12,*(undefined8 *)PTR_DAT_06080b38);
    *plVar19 = lVar12;
    thunk_FUN_028d9024(plVar19,lVar12);
    lVar12 = *plVar19;
    if (lVar12 == 0) goto LAB_02c97e04;
  }
  puVar3 = PTR_DAT_06070f10;
  iVar1 = *(int *)(lVar12 + 0x18);
  *(undefined4 *)(lVar12 + 0x18) = 0;
  *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
  if (0 < iVar1) {
    System_Array__Clear_4ed59b0(*(undefined8 *)(lVar12 + 0x10),0,iVar1,0);
  }
  puVar7 = PTR_DAT_06080b28;
  if (((**(long **)(*(long *)puVar3 + 0xb8) != 0) &&
      (lVar12 = *(long *)(**(long **)(*(long *)puVar3 + 0xb8) + 0x40), lVar12 != 0)) &&
     (lVar12 = *(long *)(lVar12 + 0x60), lVar12 != 0)) {
    lVar12 = System_Lazy_object___get_Value_34b5d60(lVar12,*(undefined8 *)PTR_DAT_06079cc0);
    if (lVar12 != 0) {
      lVar8 = *plVar19;
      if (lVar8 == 0) goto LAB_02c97e04;
      lVar13 = *(long *)(lVar8 + 0x10);
      lVar16 = *(long *)puVar7;
      *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
      if (lVar13 == 0) goto LAB_02c97e04;
      uVar2 = *(uint *)(lVar8 + 0x18);
      if (uVar2 < *(uint *)(lVar13 + 0x18)) {
        *(uint *)(lVar8 + 0x18) = uVar2 + 1;
        plVar14 = (long *)(lVar13 + (long)(int)uVar2 * 8 + 0x20);
        *plVar14 = lVar12;
        thunk_FUN_028d9024(plVar14);
      }
      else {
        System_Collections_Generic_List_object___AddWithResize_35b37f0
                  (lVar8,lVar12,*(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
      }
    }
    lVar8 = **(long **)(*(long *)PTR_DAT_06072460 + 0xb8);
    lVar12 = FUN_028c269c(*(undefined8 *)PTR_DAT_06080b18,2);
    if (lVar12 != 0) {
      if ((*(int *)(lVar12 + 0x18) == 0) ||
         (*(undefined4 *)(lVar12 + 0x20) = 2, *(int *)(lVar12 + 0x18) == 1)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      *(undefined4 *)(lVar12 + 0x24) = 3;
      if ((lVar8 != 0) &&
         (plVar14 = (long *)_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvents_2ae81dc
                                      (lVar8,lVar12,0), plVar14 != (long *)0x0)) {
        lVar12 = *plVar14;
        uVar17 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar17 != 0) {
          piVar18 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_0607d4d8) {
              puVar9 = (undefined8 *)(lVar12 + (long)*piVar18 * 0x10 + 0x138);
              goto LAB_02c97b98;
            }
            uVar17 = uVar17 - 1;
            piVar18 = piVar18 + 4;
          } while (uVar17 != 0);
        }
        puVar9 = (undefined8 *)FUN_028afe54(plVar14,*(long *)PTR_DAT_0607d4d8,0);
LAB_02c97b98:
        puVar3 = PTR_DAT_0606da20;
        plVar14 = (long *)(*(code *)*puVar9)(plVar14,puVar9[1]);
        puVar6 = PTR_DAT_06080b20;
        puVar5 = PTR_DAT_0607d4e0;
        puVar4 = PTR_DAT_0606e130;
        if (plVar14 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        do {
          lVar12 = *plVar14;
          uVar17 = (ulong)*(ushort *)(lVar12 + 0x12e);
          if (uVar17 != 0) {
            piVar18 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
            do {
              if (*(long *)(piVar18 + -2) == *(long *)puVar4) {
                puVar9 = (undefined8 *)(lVar12 + (long)*piVar18 * 0x10 + 0x138);
                goto LAB_02c97c18;
              }
              uVar17 = uVar17 - 1;
              piVar18 = piVar18 + 4;
            } while (uVar17 != 0);
          }
          puVar9 = (undefined8 *)FUN_028afe54(plVar14,*(long *)puVar4,0);
LAB_02c97c18:
          uVar17 = (*(code *)*puVar9)(plVar14,puVar9[1]);
          if ((uVar17 & 1) == 0) {
            if (plVar14 == (long *)0x0) goto LAB_02c97dbc;
            lVar12 = *plVar14;
            uVar17 = (ulong)*(ushort *)(lVar12 + 0x12e);
            if (uVar17 == 0) goto LAB_02c97d94;
            piVar18 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
            goto LAB_02c97d7c;
          }
          lVar12 = *plVar14;
          uVar17 = (ulong)*(ushort *)(lVar12 + 0x12e);
          if (uVar17 != 0) {
            piVar18 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
            do {
              if (*(long *)(piVar18 + -2) == *(long *)puVar5) {
                puVar9 = (undefined8 *)(lVar12 + (long)*piVar18 * 0x10 + 0x138);
                goto LAB_02c97c74;
              }
              uVar17 = uVar17 - 1;
              piVar18 = piVar18 + 4;
            } while (uVar17 != 0);
          }
          puVar9 = (undefined8 *)FUN_028afe54(plVar14,*(long *)puVar5,0);
LAB_02c97c74:
          uVar10 = (*(code *)*puVar9)(plVar14,puVar9[1]);
          plVar11 = (long *)thunk_FUN_0287a254(uVar10,*(undefined8 *)puVar6);
          if (plVar11 != (long *)0x0) {
            lVar8 = *plVar11;
            lVar12 = *(long *)puVar6;
            uVar17 = (ulong)*(ushort *)(lVar8 + 0x12e);
            if (uVar17 != 0) {
              piVar18 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
              do {
                if (*(long *)(piVar18 + -2) == lVar12) {
                  puVar9 = (undefined8 *)(lVar8 + (long)(*piVar18 + 1) * 0x10 + 0x138);
                  goto LAB_02c97ce0;
                }
                uVar17 = uVar17 - 1;
                piVar18 = piVar18 + 4;
              } while (uVar17 != 0);
            }
            puVar9 = (undefined8 *)FUN_028afe54(plVar11,lVar12,1);
LAB_02c97ce0:
            uVar17 = (*(code *)*puVar9)(plVar11,puVar9[1]);
            if ((uVar17 & 1) != 0) {
              lVar12 = *plVar19;
              if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              lVar8 = *(long *)(lVar12 + 0x10);
              lVar13 = *(long *)puVar7;
              *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
              if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              uVar2 = *(uint *)(lVar12 + 0x18);
              if (uVar2 < *(uint *)(lVar8 + 0x18)) {
                *(uint *)(lVar12 + 0x18) = uVar2 + 1;
                plVar15 = (long *)(lVar8 + (long)(int)uVar2 * 8 + 0x20);
                *plVar15 = (long)plVar11;
                thunk_FUN_028d9024(plVar15,plVar11);
              }
              else {
                System_Collections_Generic_List_object___AddWithResize_35b37f0
                          (lVar12,plVar11,
                           *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
              }
            }
          }
        } while( true );
      }
    }
  }
  goto LAB_02c97e04;
  while( true ) {
    uVar17 = uVar17 - 1;
    piVar18 = piVar18 + 4;
    if (uVar17 == 0) break;
LAB_02c97d7c:
    if (*(long *)(piVar18 + -2) == *(long *)puVar3) {
      puVar9 = (undefined8 *)(lVar12 + (long)*piVar18 * 0x10 + 0x138);
      goto LAB_02c97db0;
    }
  }
LAB_02c97d94:
  puVar9 = (undefined8 *)FUN_028afe54(plVar14,*(long *)puVar3,0);
LAB_02c97db0:
  (*(code *)*puVar9)(plVar14,puVar9[1]);
LAB_02c97dbc:
  if (*plVar19 != 0) {
    return 0 < *(int *)(*plVar19 + 0x18);
  }
LAB_02c97e04:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

