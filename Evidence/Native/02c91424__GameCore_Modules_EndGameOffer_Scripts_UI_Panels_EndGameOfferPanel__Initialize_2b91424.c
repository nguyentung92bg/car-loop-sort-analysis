/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.EndGameOfferPanel$$Initialize
void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__Initialize (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* __this, _GameCore_Modules_EndGameOffer_Scripts_EndGameOffer_o* offer, int32_t gameFailReason, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.EndGameOfferPanel$$Initialize
   void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__Initialize
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* __this,
   _GameCore_Modules_EndGameOffer_Scripts_EndGameOffer_o* offer, int32_t gameFailReason, const
   MethodInfo* method); */

void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__Initialize_2b91424
               (long param_1,undefined8 param_2,undefined4 param_3)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  
  if ((bRam000000000646ee6a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646ee6a = 1;
  }
  _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__SetHeaderText_2b936fc
            (param_1,param_3);
  *(undefined8 *)(param_1 + 0x58) = param_2;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x58),param_2);
  plVar2 = *(long **)(param_1 + 0x88);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x188))(plVar2,*(undefined8 *)(*plVar2 + 400));
    if (*(long *)(param_1 + 0x68) != 0) {
      _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController__Initialize_2b938bc
                (*(long *)(param_1 + 0x68),param_3);
      _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__InitializeButtons_2b93944
                (param_1);
      plVar2 = (long *)_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__get_ActiveCustomContentArea_2b9337c
                                 (param_1);
      puVar1 = PTR_DAT_06070fe0;
      if (plVar2 != (long *)0x0) {
        uVar3 = (**(code **)(*plVar2 + 0x1f8))(plVar2,*(undefined8 *)(*plVar2 + 0x200));
        *(undefined8 *)(param_1 + 0xd0) = uVar3;
        thunk_FUN_028d9024((undefined8 *)(param_1 + 0xd0),uVar3);
        lVar4 = *(long *)puVar1;
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar1;
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x18);
        if (lVar4 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02c91514. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(lVar4 + 0x18))(*(undefined8 *)(lVar4 + 0x40),1,*(undefined8 *)(lVar4 + 0x28))
          ;
          return;
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

