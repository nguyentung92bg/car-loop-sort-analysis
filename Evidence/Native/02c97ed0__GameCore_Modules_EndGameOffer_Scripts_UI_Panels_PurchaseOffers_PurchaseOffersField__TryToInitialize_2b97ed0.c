/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.PurchaseOffers.PurchaseOffersField$$TryToInitialize
void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_PurchaseOffersField__TryToInitialize (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_PurchaseOffersField_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.PurchaseOffers.PurchaseOffersField$$TryToInitialize
   void 
   _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_PurchaseOffersField__TryToInitialize
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_PurchaseOffersField_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_PurchaseOffersField__TryToInitialize_2b97ed0
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,long *param_4)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  undefined8 uVar12;
  int *piVar13;
  long lVar14;
  int iVar15;
  long lVar16;
  undefined8 uVar17;
  
  puVar2 = PTR_DAT_06080b50;
  if ((bRam000000000646ee8f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080b58);
    FUN_028c25b8(PTR_DAT_06080b60);
    FUN_028c25b8(PTR_DAT_06080b68);
    FUN_028c25b8(PTR_DAT_06080b40);
    FUN_028c25b8(PTR_DAT_06080b70);
    FUN_028c25b8(PTR_DAT_06080b78);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06080b80);
    FUN_028c25b8(PTR_DAT_06080b88);
    FUN_028c25b8(PTR_DAT_06080b90);
    FUN_028c25b8(PTR_DAT_06080b50);
    bRam000000000646ee8f = 1;
  }
  _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PanelParts_PurchaseOffers_PurchaseOffersField_object__object___TryToInitialize_3885678
            (param_4,*(undefined8 *)puVar2);
  uVar9 = (**(code **)(*param_4 + 0x178))(param_4,*(undefined8 *)(*param_4 + 0x180));
  puVar7 = PTR_DAT_06080b78;
  puVar6 = PTR_DAT_06080b70;
  puVar5 = PTR_DAT_06080b68;
  puVar4 = PTR_DAT_06080b60;
  puVar3 = PTR_DAT_06080b58;
  puVar2 = PTR_DAT_0606d8f8;
  if ((uVar9 & 1) == 0) {
    lVar10 = UnityEngine_Component__get_gameObject_58657f8(param_4,0);
    if (lVar10 != 0) {
      if (pcRam00000000064806b0 == (code *)0x0) {
        pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
      }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064806b0)(lVar10,0);
      return;
    }
  }
  else {
    lVar10 = param_4[9];
    if (lVar10 != 0) {
      iVar15 = 0;
      while (iVar15 < *(int *)(lVar10 + 0x18)) {
        plVar11 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                    (lVar10,iVar15,*(undefined8 *)puVar6);
        if (param_4[4] == 0) goto LAB_02c9823c;
        uVar12 = UnityEngine_Component__get_transform_58657bc(param_4[4],0);
        if ((param_4[7] == 0) ||
           (UnityEngine_RectTransform__get_rect_5872aac(param_4[7],0), plVar11 == (long *)0x0))
        goto LAB_02c9823c;
        lVar16 = *(long *)puVar4;
        lVar10 = *plVar11;
        uVar9 = (ulong)*(ushort *)(lVar10 + 0x12e);
        uVar17 = param_3;
        if (uVar9 != 0) {
          piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)(lVar16 + 0x20)) {
              lVar10 = lVar10 + (long)(int)(*piVar13 + (uint)*(ushort *)(lVar16 + 0x50)) * 0x10 +
                       0x138;
              goto LAB_02c98090;
            }
            uVar9 = uVar9 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar9 != 0);
        }
        lVar10 = FUN_028afe54(plVar11);
LAB_02c98090:
        lVar10 = thunk_FUN_02863270(*(undefined8 *)(lVar10 + 8),lVar16);
        uVar12 = (**(code **)(lVar10 + 8))(param_3,plVar11,uVar12,lVar10);
        lVar10 = param_4[0xb];
        if (lVar10 == 0) goto LAB_02c9823c;
        lVar16 = *(long *)(lVar10 + 0x10);
        lVar14 = *(long *)puVar5;
        *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
        if (lVar16 == 0) goto LAB_02c9823c;
        uVar1 = *(uint *)(lVar10 + 0x18);
        if (uVar1 < *(uint *)(lVar16 + 0x18)) {
          *(uint *)(lVar10 + 0x18) = uVar1 + 1;
          *(undefined8 *)(lVar16 + (long)(int)uVar1 * 8 + 0x20) = uVar12;
          thunk_FUN_028d9024();
          param_3 = uVar17;
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar10,uVar12,
                     *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
          param_3 = uVar17;
        }
        if (iVar15 != 0) {
          if (param_4[5] == 0) goto LAB_02c9823c;
          uVar12 = UnityEngine_Transform__GetChild_587594c(param_4[5],0,0);
          lVar10 = param_4[5];
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar2);
          }
          lVar10 = UnityEngine_Object__Instantiate_object__31af74c
                             (uVar12,lVar10,*(undefined8 *)puVar7);
          if ((lVar10 == 0) ||
             (lVar10 = UnityEngine_Component__GetComponent_object__3103db0
                                 (lVar10,*(undefined8 *)puVar3), lVar10 == 0)) goto LAB_02c9823c;
          UnityEngine_UI_Selectable__set_interactable_5acdf48(lVar10,0,0);
        }
        lVar10 = param_4[9];
        iVar15 = iVar15 + 1;
        if (lVar10 == 0) goto LAB_02c9823c;
      }
      _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PanelParts_PurchaseOffers_PurchaseOffersField_object__object___SetOffersOrder_3885848
                (param_4,*(undefined8 *)PTR_DAT_06080b90);
      _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PanelParts_PurchaseOffers_PurchaseOffersField_object__object___CheckPins_3885aa0
                (param_4,*(undefined8 *)PTR_DAT_06080b88);
      lVar10 = UnityEngine_Component__get_gameObject_58657f8(param_4,0);
      if (lVar10 != 0) {
        UnityEngine_GameObject__SetActive_5868b78(lVar10,1,0);
        lVar10 = *(long *)PTR_DAT_06080b80;
        *(undefined4 *)(param_4 + 0xc) = 0;
        DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(param_4[6],0,0);
        lVar16 = param_4[6];
        if (cRam000000000646d32b == '\0') {
          FUN_028c25b8(PTR_DAT_0606f2f8);
          cRam000000000646d32b = '\x01';
        }
        if (lVar16 != 0) {
          *(undefined8 *)(lVar16 + 0xb8) = **(undefined8 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
          if (param_4[0xb] != 0) {
            DG_Tweening_DOTweenModuleUI__DOHorizontalNormalizedPos_28b0294
                      (0.0 / (float)(*(int *)(param_4[0xb] + 0x18) + -1),0,param_4[6],0,0);
            if ((int)param_4[10] == 0) {
              return;
            }
            *(undefined4 *)(param_4 + 10) = 0;
            lVar10 = *(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x78);
            if ((bRam0000000006471ed1 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06080b58);
              FUN_028c25b8(PTR_DAT_06076060);
              FUN_028c25b8(PTR_DAT_0606d8f8);
              bRam0000000006471ed1 = 1;
            }
            if (param_4[5] == 0) goto LAB_03985ce0;
            lVar16 = UnityEngine_Component__get_gameObject_58657f8(param_4[5],0);
            if ((param_4[0xb] == 0) || (lVar16 == 0)) goto LAB_03985ce0;
            UnityEngine_GameObject__SetActive_5868b78(lVar16,1 < *(int *)(param_4[0xb] + 0x18),0);
            if (param_4[0xb] == 0) goto LAB_03985ce0;
            iVar15 = *(int *)(param_4[0xb] + 0x18);
            if (iVar15 < 2) {
              return;
            }
            if (param_4[5] == 0) goto LAB_03985ce0;
            iVar8 = UnityEngine_Transform__get_childCount_5875524(param_4[5],0);
            puVar3 = PTR_DAT_06076060;
            puVar2 = PTR_DAT_0606d8f8;
            iVar15 = iVar15 - iVar8;
            if (iVar15 < 1) goto LAB_03985c38;
            iVar8 = 0;
            goto LAB_03985b68;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
LAB_02c9823c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
  while( true ) {
    uVar12 = UnityEngine_Component__get_gameObject_58657f8(lVar16,0);
    lVar16 = param_4[5];
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    UnityEngine_Object__Instantiate_object__31af74c(uVar12,lVar16,*(undefined8 *)puVar3);
    puVar4 = PTR_DAT_06080b58;
    iVar8 = iVar8 + 1;
    if (iVar15 == iVar8) break;
LAB_03985b68:
    if ((param_4[5] == 0) ||
       (lVar16 = UnityEngine_Transform__GetChild_587594c(param_4[5],iVar8,0), lVar16 == 0))
    goto LAB_03985ce0;
  }
  if (iVar15 < 1) {
LAB_03985c38:
    puVar2 = PTR_DAT_06080b58;
    lVar10 = param_4[5];
    if (lVar10 != 0) {
      iVar15 = 0;
      while( true ) {
        iVar8 = UnityEngine_Transform__get_childCount_5875524(lVar10,0);
        if (iVar8 <= iVar15) {
          return;
        }
        if ((param_4[5] == 0) ||
           (lVar10 = UnityEngine_Transform__GetChild_587594c(param_4[5],iVar15,0), lVar10 == 0))
        break;
        lVar10 = UnityEngine_Component__get_gameObject_58657f8(lVar10,0);
        if ((param_4[0xb] == 0) || (lVar10 == 0)) break;
        UnityEngine_GameObject__SetActive_5868b78(lVar10,iVar15 < *(int *)(param_4[0xb] + 0x18),0);
        if (((param_4[5] == 0) ||
            (lVar10 = UnityEngine_Transform__GetChild_587594c(param_4[5],iVar15,0), lVar10 == 0)) ||
           (lVar10 = UnityEngine_Component__GetComponent_object__3103db0
                               (lVar10,*(undefined8 *)puVar2), lVar10 == 0)) break;
        UnityEngine_UI_Selectable__set_interactable_5acdf48(lVar10,iVar15 != (int)param_4[10],0);
        lVar10 = param_4[5];
        iVar15 = iVar15 + 1;
        if (lVar10 == 0) break;
      }
    }
  }
  else {
    lVar16 = param_4[5];
    if (lVar16 != 0) {
      iVar15 = 0;
      do {
        iVar8 = UnityEngine_Transform__get_childCount_5875524(lVar16,0);
        if (iVar8 <= iVar15) goto LAB_03985c38;
        if ((param_4[5] == 0) ||
           (lVar16 = UnityEngine_Transform__GetChild_587594c(param_4[5],iVar15,0), lVar16 == 0))
        break;
        uVar12 = UnityEngine_Component__GetComponent_object__3103db0(lVar16,*(undefined8 *)puVar4);
        _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PanelParts_PurchaseOffers_PurchaseOffersField_object__object____CheckPins_g__AddClickEvent_19_0_3886430
                  (param_4,uVar12,iVar15,
                   *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x80));
        lVar16 = param_4[5];
        iVar15 = iVar15 + 1;
      } while (lVar16 != 0);
    }
  }
LAB_03985ce0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

