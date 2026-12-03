/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.PurchaseSuccessPanel.PurchaseSuccessPanel$$Initialize
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_PurchaseSuccessPanel_PurchaseSuccessPanel__Initialize (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_PurchaseSuccessPanel_PurchaseSuccessPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.PurchaseSuccessPanel.PurchaseSuccessPanel$$Initialize
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_PurchaseSuccessPanel_PurchaseSuccessPanel__Initialize
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_PurchaseSuccessPanel_PurchaseSuccessPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_PurchaseSuccessPanel_PurchaseSuccessPanel__Initialize_2b19c3c
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  
  if ((bRam000000000646ea40 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e230);
    FUN_028c25b8(PTR_DAT_0607e238);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646ea40 = 1;
  }
  _GameCore_Scripts_UI_Panel_Panel__Initialize_2d23a9c(param_1,0);
  lVar9 = *(long *)(param_1 + 0x68);
  lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_PurchaseSuccessPanel_PurchaseSuccessPanel__get_LiveEvent_2b19bac
                    (param_1);
  if (((lVar4 != 0) &&
      (lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58()
      , lVar4 != 0)) && (lVar9 != 0)) {
    UnityEngine_UI_Image__set_sprite_5953204(lVar9,*(undefined8 *)(lVar4 + 0xf0),0);
    if (*(long *)(param_1 + 0x60) != 0) {
      _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_CoinRushAnimationObject__TryToInitializeAnimation_2b170a4
                ();
      puVar3 = PTR_DAT_0607e230;
      puVar2 = PTR_DAT_060713b0;
      if (*(long *)(param_1 + 0x30) != 0) {
        lVar4 = *(long *)(*(long *)(param_1 + 0x30) + 0x100);
        uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
        UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,param_1,*(undefined8 *)puVar3,0);
        if (lVar4 != 0) {
          UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar4,uVar5,0);
          puVar3 = PTR_DAT_0607e238;
          if (*(long *)(param_1 + 0x38) != 0) {
            lVar4 = *(long *)(*(long *)(param_1 + 0x38) + 0x100);
            uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
            UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,param_1,*(undefined8 *)puVar3,0);
            if (lVar4 != 0) {
              uVar5 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar5,uVar5,0);
              lVar4 = *(long *)(lVar4 + 0x10);
              if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if ((bRam000000000648113c & 1) == 0) {
                FUN_028c25b8(PTR_DAT_060e05e0,uVar5,0);
                bRam000000000648113c = 1;
              }
              lVar9 = *(long *)(lVar4 + 0x18);
              if (lVar9 != 0) {
                lVar6 = *(long *)(lVar9 + 0x10);
                lVar8 = *(long *)PTR_DAT_060e05e0;
                *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                if (lVar6 != 0) {
                  uVar1 = *(uint *)(lVar9 + 0x18);
                  if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                    *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                    puVar7 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar7 = uVar5;
                    thunk_FUN_028d9024(puVar7,uVar5);
                  }
                  else {
                    System_Collections_Generic_List_object___AddWithResize_35b37f0
                              (lVar9,uVar5,
                               *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
                  }
                  *(undefined1 *)(lVar4 + 0x28) = 1;
                  return;
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

