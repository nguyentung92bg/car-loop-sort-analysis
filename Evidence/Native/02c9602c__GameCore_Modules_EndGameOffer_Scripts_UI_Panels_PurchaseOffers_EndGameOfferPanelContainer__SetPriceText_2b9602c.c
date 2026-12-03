/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.PurchaseOffers.EndGameOfferPanelContainer$$SetPriceText
void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__SetPriceText (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer_o* __this, System_String_o* price, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.PurchaseOffers.EndGameOfferPanelContainer$$SetPriceText
   void 
   _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__SetPriceText
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer_o*
   __this, System_String_o* price, const MethodInfo* method); */

ulong _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_PurchaseOffers_EndGameOfferPanelContainer__SetPriceText_2b9602c
                (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 uVar4;
  
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c95fac with catch @ 02c9602c
                        */
  puVar1 = PTR_DAT_0606d8f8;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c96020 with catch @ 02c96030
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c95fd8 with catch @ 02c96034
                        */
                    /* try { // try from 02c96048 to 02d9604b has its CatchHandler @ 02c96070 */
                    /* try { // try from 02c9604c to 02d96077 has its CatchHandler @ 02c95ef0 */
  if ((bRam000000000646ee83 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* catch() { ... } // from try @ 02c96048 with catch @ 02c96070 */
    bRam000000000646ee83 = 1;
  }
                    /* try { // try from 02c96078 to 02d9607f has its CatchHandler @ 02c96098 */
  uVar4 = *(undefined8 *)(param_1 + 0x28);
                    /* try { // try from 02c96080 to 02d9608f has its CatchHandler @ 02c95ef0 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02c96090 to 02d96097 has its CatchHandler @ 02c96098 */
  uVar2 = UnityEngine_Object__op_Inequality_58688bc(uVar4,0,0);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c96078 with catch @ 02c96098
                       catch(type#2 @ 00000000) { ... } // from try @ 02c96090 with catch @ 02c96098
                        */
  if ((uVar2 & 1) == 0) {
    return uVar2;
  }
  plVar3 = *(long **)(param_1 + 0x28);
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if ((bRam000000000646fb4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,param_2,0,0);
    bRam000000000646fb4f = 1;
  }
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = (**(code **)(*plVar3 + 0x548))(plVar3,*(undefined8 *)(*plVar3 + 0x550));
  uVar2 = System_String__op_Inequality_4d37bc4(uVar4,param_2,0);
  if ((uVar2 & 1) != 0) {
    uVar2 = (**(code **)(*plVar3 + 0x558))(plVar3,param_2,*(undefined8 *)(*plVar3 + 0x560));
  }
  return uVar2;
}

