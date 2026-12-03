/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.PurchaseSuccessPanel.PurchaseSuccessPanel$$SetUI
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_PurchaseSuccessPanel_PurchaseSuccessPanel__SetUI (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_PurchaseSuccessPanel_PurchaseSuccessPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.PurchaseSuccessPanel.PurchaseSuccessPanel$$SetUI
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_PurchaseSuccessPanel_PurchaseSuccessPanel__SetUI
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_PurchaseSuccessPanel_PurchaseSuccessPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_PurchaseSuccessPanel_PurchaseSuccessPanel__SetUI_2b19e34
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  
  if ((bRam000000000646ea42 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646ea42 = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x50);
  lVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_PurchaseSuccessPanel_PurchaseSuccessPanel__get_LiveEvent_2b19bac
                    (param_1);
  if ((lVar2 != 0) &&
     (lVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58(),
     puVar1 = PTR_DAT_060711c8, lVar2 != 0)) {
    uVar3 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_Templates_Template__get_Header_2b21b90
                      (lVar2,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar4,uVar3,0,0);
    lVar5 = *(long *)(param_1 + 0x50);
    lVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_PurchaseSuccessPanel_PurchaseSuccessPanel__get_LiveEvent_2b19bac
                      (param_1);
    if (((lVar2 != 0) &&
        (lVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58
                           (), lVar2 != 0)) && (lVar5 != 0)) {
      _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__Stylize_294e63c
                (lVar5,*(undefined8 *)(lVar2 + 0x38),0);
      lVar5 = *(long *)(param_1 + 0x58);
      lVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_PurchaseSuccessPanel_PurchaseSuccessPanel__get_LiveEvent_2b19bac
                        (param_1);
      if (((lVar2 != 0) &&
          (lVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58
                             (), lVar2 != 0)) && (lVar5 != 0)) {
        _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__Stylize_294e63c
                  (lVar5,*(undefined8 *)(lVar2 + 0x80),0);
        lVar2 = *(long *)(param_1 + 0x70);
        if (lVar2 != 0) {
          lVar5 = 0;
          while( true ) {
            if ((int)*(uint *)(lVar2 + 0x18) <= (int)(uint)lVar5) break;
            if (*(uint *)(lVar2 + 0x18) <= (uint)lVar5) goto LAB_02c1a070;
            lVar6 = *(long *)(lVar2 + lVar5 * 8 + 0x20);
            lVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_PurchaseSuccessPanel_PurchaseSuccessPanel__get_LiveEvent_2b19bac
                              (param_1);
            if (((lVar2 == 0) ||
                (lVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58
                                   (), lVar2 == 0)) || (lVar6 == 0)) goto LAB_02c1a060;
            UnityEngine_UI_Image__set_sprite_5953204(lVar6,*(undefined8 *)(lVar2 + 0x58),0);
            lVar2 = *(long *)(param_1 + 0x70);
            lVar5 = lVar5 + 1;
            if (lVar2 == 0) goto LAB_02c1a060;
          }
          plVar7 = *(long **)(param_1 + 0x78);
          lVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_PurchaseSuccessPanel_PurchaseSuccessPanel__get_LiveEvent_2b19bac
                            (param_1);
          if (((lVar2 != 0) &&
              (lVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58
                                 (), lVar2 != 0)) && (plVar7 != (long *)0x0)) {
            (**(code **)(*plVar7 + 0x2a8))
                      (*(undefined4 *)(lVar2 + 0x90),*(undefined4 *)(lVar2 + 0x94),
                       *(undefined4 *)(lVar2 + 0x98),*(undefined4 *)(lVar2 + 0x9c),plVar7,
                       *(undefined8 *)(*plVar7 + 0x2b0));
            lVar2 = *(long *)(param_1 + 0x80);
            if (lVar2 != 0) {
              lVar5 = 0;
              goto LAB_02c19fb0;
            }
          }
        }
      }
    }
  }
  goto LAB_02c1a060;
LAB_02c19fb0:
  if ((int)*(uint *)(lVar2 + 0x18) <= (int)(uint)lVar5) {
    lVar2 = *(long *)(param_1 + 0x88);
    if (lVar2 != 0) {
      lVar5 = 0;
      goto LAB_02c1a010;
    }
    goto LAB_02c1a060;
  }
  if (*(uint *)(lVar2 + 0x18) <= (uint)lVar5) goto LAB_02c1a070;
  lVar6 = *(long *)(lVar2 + lVar5 * 8 + 0x20);
  lVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_PurchaseSuccessPanel_PurchaseSuccessPanel__get_LiveEvent_2b19bac
                    (param_1);
  if (((lVar2 == 0) ||
      (lVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58()
      , lVar2 == 0)) || (lVar6 == 0)) goto LAB_02c1a060;
  UnityEngine_UI_Image__set_sprite_5953204(lVar6,*(undefined8 *)(lVar2 + 0x48),0);
  lVar2 = *(long *)(param_1 + 0x80);
  lVar5 = lVar5 + 1;
  if (lVar2 == 0) goto LAB_02c1a060;
  goto LAB_02c19fb0;
  while( true ) {
                    /* try { // try from 02c1a048 to 02d1a24b has its CatchHandler @ 02c1a048
                       catch() { ... } // from try @ 02c1a048 with catch @ 02c1a048
                       catch() { ... } // from try @ 02c1a350 with catch @ 02c1a048
                       catch() { ... } // from try @ 02c1a428 with catch @ 02c1a048
                       catch() { ... } // from try @ 02c1a434 with catch @ 02c1a048
                       catch() { ... } // from try @ 02c1a484 with catch @ 02c1a048
                       catch() { ... } // from try @ 02c1a4c4 with catch @ 02c1a048 */
    UnityEngine_UI_Image__set_sprite_5953204(lVar6,*(undefined8 *)(lVar2 + 0x50),0);
    lVar2 = *(long *)(param_1 + 0x88);
    lVar5 = lVar5 + 1;
    if (lVar2 == 0) break;
LAB_02c1a010:
    if ((int)*(uint *)(lVar2 + 0x18) <= (int)(uint)lVar5) {
      return;
    }
    if (*(uint *)(lVar2 + 0x18) <= (uint)lVar5) {
LAB_02c1a070:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    lVar6 = *(long *)(lVar2 + lVar5 * 8 + 0x20);
    lVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_PurchaseSuccessPanel_PurchaseSuccessPanel__get_LiveEvent_2b19bac
                      (param_1);
    if (((lVar2 == 0) ||
        (lVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58
                           (), lVar2 == 0)) || (lVar6 == 0)) break;
  }
LAB_02c1a060:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

