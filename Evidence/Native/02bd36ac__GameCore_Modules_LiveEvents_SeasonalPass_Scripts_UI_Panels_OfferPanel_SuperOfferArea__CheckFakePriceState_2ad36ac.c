/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SuperOfferArea$$CheckFakePriceState
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SuperOfferArea__CheckFakePriceState (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SuperOfferArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SuperOfferArea$$CheckFakePriceState
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SuperOfferArea__CheckFakePriceState
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SuperOfferArea_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SuperOfferArea__CheckFakePriceState_2ad36ac
               (long param_1)

{
  long lVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  lVar1 = tpidr_el0;
  lStack_38 = *(long *)(lVar1 + 0x28);
  if ((bRam000000000646e7de & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e940);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060740c0);
    FUN_028c25b8(PTR_DAT_06076af8);
    bRam000000000646e7de = 1;
  }
  uVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__get_IsPremiumOfferPurchased_2acedf8
                    (param_1);
  if ((uVar3 & 1) != 0) {
    lVar8 = **(long **)(*(long *)PTR_DAT_060740c0 + 0xb8);
    lVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__get_SeasonalPass_2acecb0
                      (param_1);
    if (((lVar4 != 0) &&
        (lVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetProductInfo_2ab7d80
                           (lVar4,4,0), lVar4 != 0)) &&
       (uVar5 = _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_PlatformID_29c82fc
                          (lVar4,0), lVar8 != 0)) {
      lVar4 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProduct_29c8318
                        (lVar8,uVar5,0);
      if (lVar4 == 0) {
        if ((*(long *)(param_1 + 0x60) != 0) &&
           (lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x60),0),
           lVar4 != 0)) {
          UnityEngine_GameObject__SetActive_5868b78(lVar4,0,0);
          goto LAB_02bd38c8;
        }
      }
      else {
        plVar6 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,3);
        lVar8 = *(long *)(lVar4 + 0x18);
        if (lVar8 != 0) {
          uStack_48 = *(undefined8 *)(lVar8 + 0x30);
          uStack_40 = *(undefined8 *)(lVar8 + 0x38);
          lVar8 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e940,&uStack_48);
          if (plVar6 != (long *)0x0) {
            if ((lVar8 != 0) &&
               (lVar7 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar6 + 0x40)), lVar7 == 0)) {
LAB_02bd38f4:
              uVar5 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
              FUN_028c271c(uVar5,0);
            }
            if ((int)plVar6[3] != 0) {
              plVar6[4] = lVar8;
              thunk_FUN_028d9024(plVar6 + 4,lVar8);
              puVar2 = PTR_DAT_06076af8;
              if (*(long *)PTR_DAT_06076af8 == 0) {
                lVar8 = 0;
              }
              else {
                lVar8 = thunk_FUN_0287a254(*(long *)PTR_DAT_06076af8,*(undefined8 *)(*plVar6 + 0x40)
                                          );
                if (lVar8 == 0) goto LAB_02bd38f4;
                lVar8 = *(long *)puVar2;
              }
              if (1 < *(uint *)(plVar6 + 3)) {
                plVar6[5] = lVar8;
                thunk_FUN_028d9024();
                if (*(long *)(lVar4 + 0x18) == 0) goto LAB_02bd38ec;
                lVar4 = *(long *)(*(long *)(lVar4 + 0x18) + 0x28);
                if ((lVar4 != 0) &&
                   (lVar8 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
                goto LAB_02bd38f4;
                if (2 < *(uint *)(plVar6 + 3)) {
                  plVar6[6] = lVar4;
                  thunk_FUN_028d9024(plVar6 + 6,lVar4);
                  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                                    (plVar6,0);
                  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SuperOfferArea__SetFakePriceText_2ad3904
                            (param_1,uVar5);
                  goto LAB_02bd38c8;
                }
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
        }
      }
    }
LAB_02bd38ec:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_02bd38c8:
  if (*(long *)(lVar1 + 0x28) == lStack_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

