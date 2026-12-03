/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.PurchaseOffers.EndGameOfferPanelContainer$$ResetReward
void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__ResetReward (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer_o* __this, bool resetPoolObjects, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.PurchaseOffers.EndGameOfferPanelContainer$$ResetReward
   void 
   _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__ResetReward
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer_o*
   __this, bool resetPoolObjects, const MethodInfo* method); */

void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__ResetReward_2b96a90
               (long param_1,ulong param_2)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam000000000646ee8a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076b40);
    FUN_028c25b8(PTR_DAT_06076b48);
    FUN_028c25b8(PTR_DAT_06076b50);
    FUN_028c25b8(PTR_DAT_06076b58);
    FUN_028c25b8(PTR_DAT_06076b60);
    FUN_028c25b8(PTR_DAT_0607be38);
    bRam000000000646ee8a = 1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  lVar3 = *(long *)(param_1 + 0x58);
  lVar5 = 0;
  if (lVar3 != 0) {
    if ((0 < *(int *)(lVar3 + 0x18)) && ((param_2 & 1) != 0)) {
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_38,lVar3,*(undefined8 *)PTR_DAT_06076b60);
      puVar2 = PTR_DAT_06076b48;
      while (uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                               (&uStack_38,*(undefined8 *)puVar2), (uVar4 & 1) != 0) {
        _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(uStack_28,1,0)
        ;
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_38,*(undefined8 *)PTR_DAT_06076b40);
    }
    lVar5 = *(long *)(param_1 + 0x58);
  }
  if (lVar5 != 0) {
    iVar1 = *(int *)(lVar5 + 0x18);
    *(undefined4 *)(lVar5 + 0x18) = 0;
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar5 + 0x10),0,iVar1,0);
    }
  }
  return;
}

