/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.EndGameOfferPanel$$get_OfferArea
_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_CustomContents_OfferArea_OfferArea_o* _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__get_OfferArea (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.EndGameOfferPanel$$get_OfferArea
   _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_CustomContents_OfferArea_OfferArea_o*
   _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__get_OfferArea
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__get_OfferArea_2b9322c
               (long param_1)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  puVar2 = PTR_DAT_06080978;
  if ((bRam000000000646ee66 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080980);
    FUN_028c25b8(PTR_DAT_06080988);
    FUN_028c25b8(PTR_DAT_06080990);
    FUN_028c25b8(PTR_DAT_06080998);
    FUN_028c25b8(PTR_DAT_06080978);
    bRam000000000646ee66 = 1;
  }
  lVar3 = *(long *)puVar2;
  lVar5 = *(long *)(param_1 + 0x78);
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  lVar6 = *(long *)(*(long *)(lVar3 + 0xb8) + 8);
  if (lVar6 == 0) {
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar2;
    }
    uVar7 = **(undefined8 **)(lVar3 + 0xb8);
    lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06080990);
    System_Predicate_object____ctor_3873ed0(lVar6,uVar7,*(undefined8 *)PTR_DAT_06080998,0);
                    /* try { // try from 02c932fc to 02d933af has its CatchHandler @ 02c932fc
                       catch() { ... } // from try @ 02c932fc with catch @ 02c932fc
                       catch() { ... } // from try @ 02c936b8 with catch @ 02c932fc
                       catch() { ... } // from try @ 02c93980 with catch @ 02c932fc
                       catch() { ... } // from try @ 02c93a08 with catch @ 02c932fc
                       catch() { ... } // from try @ 02c93aec with catch @ 02c932fc */
    plVar4 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
    *plVar4 = lVar6;
    thunk_FUN_028d9024(plVar4,lVar6);
  }
  if (lVar5 != 0) {
    plVar4 = (long *)System_Collections_Generic_List_object___Find_35b3e58
                               (lVar5,lVar6,*(undefined8 *)PTR_DAT_06080980);
    if (plVar4 != (long *)0x0) {
      bVar1 = *(byte *)(*(long *)PTR_DAT_06080988 + 0x130);
      if ((*(byte *)(*plVar4 + 0x130) < bVar1) ||
         (*(long *)(*(long *)(*plVar4 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06080988))
      {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc();
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

