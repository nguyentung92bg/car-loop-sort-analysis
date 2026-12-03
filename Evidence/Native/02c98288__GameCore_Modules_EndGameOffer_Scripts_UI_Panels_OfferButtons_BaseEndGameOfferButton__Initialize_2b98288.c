/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.OfferButtons.BaseEndGameOfferButton$$Initialize
void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_OfferButtons_BaseEndGameOfferButton__Initialize (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_OfferButtons_BaseEndGameOfferButton_o* __this, _GameCore_Modules_EndGameOffer_Scripts_EndGameOffer_o* endGameOffer, _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* endGameOfferPanel, bool displayContent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.OfferButtons.BaseEndGameOfferButton$$Initialize
   void 
   _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_OfferButtons_BaseEndGameOfferButton__Initialize
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_OfferButtons_BaseEndGameOfferButton_o* __this,
   _GameCore_Modules_EndGameOffer_Scripts_EndGameOffer_o* endGameOffer,
   _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* endGameOfferPanel, bool
   displayContent, const MethodInfo* method); */

void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_OfferButtons_BaseEndGameOfferButton__Initialize_2b98288
               (long *param_1,long param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  
  if ((bRam000000000646ee91 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646ee91 = 1;
  }
  param_1[5] = param_2;
  thunk_FUN_028d9024(param_1 + 5,param_2);
  param_1[6] = param_3;
  thunk_FUN_028d9024(param_1 + 6,param_3);
  if ((param_1[4] != 0) && (lVar2 = *(long *)(param_1[4] + 0x100), lVar2 != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar2,0);
    if (param_1[4] != 0) {
      lVar2 = *(long *)(param_1[4] + 0x100);
      uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
      UnityEngine_Events_UnityAction___ctor_587b6fc(uVar3,param_1,*(undefined8 *)(*param_1 + 400),0)
      ;
      if (lVar2 != 0) {
        uVar3 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar3,uVar3,0);
        lVar2 = *(long *)(lVar2 + 0x10);
        if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if ((bRam000000000648113c & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060e05e0,uVar3,0);
          bRam000000000648113c = 1;
        }
        lVar4 = *(long *)(lVar2 + 0x18);
        if (lVar4 != 0) {
          lVar5 = *(long *)(lVar4 + 0x10);
          lVar7 = *(long *)PTR_DAT_060e05e0;
          *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
          if (lVar5 != 0) {
            uVar1 = *(uint *)(lVar4 + 0x18);
            if (uVar1 < *(uint *)(lVar5 + 0x18)) {
              *(uint *)(lVar4 + 0x18) = uVar1 + 1;
              puVar6 = (undefined8 *)(lVar5 + (long)(int)uVar1 * 8 + 0x20);
              *puVar6 = uVar3;
              thunk_FUN_028d9024(puVar6,uVar3);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar4,uVar3,
                         *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
            }
            *(undefined1 *)(lVar2 + 0x28) = 1;
            return;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

