/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UIController$$Disable
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController__Disable (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UIController$$Disable
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController__Disable
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController__Disable_2b16dc4(undefined8 param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  
  puVar2 = PTR_DAT_0607e0f8;
  if ((bRam000000000646ea23 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e0f8);
    bRam000000000646ea23 = 1;
  }
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredUIController_object___Disable_45cf194
            (param_1,*(undefined8 *)puVar2);
  _GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController__DisableStoreOffer_2b16e14();
  puVar2 = PTR_DAT_06070f10;
  if ((bRam000000000646ea25 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079cc0);
    FUN_028c25b8(PTR_DAT_06074010);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646ea25 = 1;
  }
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
    uVar4 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                      (**(long **)(*(long *)puVar2 + 0xb8),0x100,0);
    if ((uVar4 & 1) == 0) {
      return;
    }
    if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
      uVar4 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                        (**(long **)(*(long *)puVar2 + 0xb8),0x200,0);
      if ((uVar4 & 1) != 0) {
        return;
      }
      lVar5 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                        (*(undefined8 *)PTR_DAT_06070fe8);
      if (lVar5 != 0) {
        lVar5 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                          (lVar5,*(undefined8 *)PTR_DAT_06074010);
        puVar3 = PTR_DAT_06079cc0;
        if (((((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
              (lVar7 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x40), lVar7 != 0)) &&
             (lVar7 = *(long *)(lVar7 + 0x60), lVar7 != 0)) &&
            ((lVar7 = System_Lazy_object___get_Value_34b5d60(lVar7,*(undefined8 *)PTR_DAT_06079cc0),
             lVar7 != 0 && (**(long **)(*(long *)puVar2 + 0xb8) != 0)))) &&
           ((lVar8 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x40), lVar8 != 0 &&
            (lVar8 = *(long *)(lVar8 + 0x60), lVar8 != 0)))) {
          uVar9 = *(undefined8 *)(lVar7 + 0x10);
          lVar7 = System_Lazy_object___get_Value_34b5d60(lVar8,*(undefined8 *)puVar3);
          if ((lVar7 != 0) && (lVar5 != 0)) {
            uVar1 = *(undefined4 *)(lVar7 + 0x20);
            if ((bRam000000000646ee6a & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06070fe0,uVar9,uVar1,0);
              bRam000000000646ee6a = 1;
            }
            _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__SetHeaderText_2b936fc
                      (lVar5,uVar1);
            *(undefined8 *)(lVar5 + 0x58) = uVar9;
            thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x58),uVar9);
            plVar6 = *(long **)(lVar5 + 0x88);
            if (plVar6 != (long *)0x0) {
              (**(code **)(*plVar6 + 0x188))(plVar6,*(undefined8 *)(*plVar6 + 400));
              if (*(long *)(lVar5 + 0x68) != 0) {
                _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController__Initialize_2b938bc
                          (*(long *)(lVar5 + 0x68),uVar1);
                _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__InitializeButtons_2b93944
                          (lVar5);
                plVar6 = (long *)_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__get_ActiveCustomContentArea_2b9337c
                                           (lVar5);
                puVar2 = PTR_DAT_06070fe0;
                if (plVar6 != (long *)0x0) {
                  uVar9 = (**(code **)(*plVar6 + 0x1f8))(plVar6,*(undefined8 *)(*plVar6 + 0x200));
                  *(undefined8 *)(lVar5 + 0xd0) = uVar9;
                  thunk_FUN_028d9024((undefined8 *)(lVar5 + 0xd0),uVar9);
                  lVar5 = *(long *)puVar2;
                  if (*(int *)(lVar5 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar5 = *(long *)puVar2;
                  }
                  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x18);
                  if (lVar5 == 0) {
                    return;
                  }
                    /* WARNING: Could not recover jumptable at 0x02c91514. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (**(code **)(lVar5 + 0x18))
                            (*(undefined8 *)(lVar5 + 0x40),1,*(undefined8 *)(lVar5 + 0x28));
                  return;
                }
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

