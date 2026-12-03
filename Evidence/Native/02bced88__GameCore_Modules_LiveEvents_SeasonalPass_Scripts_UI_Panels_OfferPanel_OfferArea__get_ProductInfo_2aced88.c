/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.OfferArea$$get_ProductInfo
_GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__get_ProductInfo (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.OfferArea$$get_ProductInfo
   _GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o*
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__get_ProductInfo
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea_o* __this,
   const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__get_ProductInfo_2aced88
          (long *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  lVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__get_SeasonalPass_2acecb0
                    ();
  uVar2 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
  puVar1 = PTR_DAT_060740c0;
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646e70f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060740c0,uVar2,0);
    bRam000000000646e70f = 1;
  }
  lVar7 = **(long **)(*(long *)puVar1 + 0xb8);
  lVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetReferenceProductInfo_2aba0e0
                    (lVar3,uVar2);
  uVar5 = 0;
  if (lVar3 != 0) {
    uVar5 = _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_UniversalID_29bb26c();
  }
  puVar1 = PTR_DAT_06077860;
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646df64 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077868,uVar5,0);
    FUN_028c25b8(PTR_DAT_06077748);
    FUN_028c25b8(PTR_DAT_06077870);
    FUN_028c25b8(PTR_DAT_06077860);
    bRam000000000646df64 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___c__DisplayClass63_0___ctor_29d8044
            (lVar3,0);
  if (lVar3 != 0) {
    *(undefined8 *)(lVar3 + 0x10) = uVar5;
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x10),uVar5);
    puVar1 = PTR_DAT_06077870;
    lVar7 = *(long *)(lVar7 + 0x28);
    if (lVar7 != 0) {
      lVar6 = *(long *)(lVar7 + 0x20);
      lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06077748);
      System_Predicate_object____ctor_3873ed0(lVar7,lVar3,*(undefined8 *)puVar1,0);
      if (lVar6 != 0) {
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentNullException_4ec48fc
                    (8,0,*(undefined8 *)PTR_DAT_06077868);
        }
        if (0 < *(int *)(lVar6 + 0x18)) {
          uVar8 = 0;
          do {
            lVar3 = *(long *)(lVar6 + 0x10);
            if (lVar3 == 0) goto LAB_036b3ef8;
            if (*(uint *)(lVar3 + 0x18) <= uVar8) {
LAB_036b3efc:
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            if (lVar7 == 0) {
LAB_036b3ef8:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar4 = (**(code **)(lVar7 + 0x18))
                              (*(undefined8 *)(lVar7 + 0x40),
                               *(undefined8 *)(lVar3 + uVar8 * 8 + 0x20),
                               *(undefined8 *)(lVar7 + 0x28));
            if ((uVar4 & 1) != 0) {
              lVar3 = *(long *)(lVar6 + 0x10);
              if (lVar3 != 0) {
                if ((uint)uVar8 < *(uint *)(lVar3 + 0x18)) {
                  return *(undefined8 *)(lVar3 + uVar8 * 8 + 0x20);
                }
                goto LAB_036b3efc;
              }
              goto LAB_036b3ef8;
            }
            uVar8 = uVar8 + 1;
          } while ((long)uVar8 < (long)*(int *)(lVar6 + 0x18));
        }
        return 0;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

