/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.OfferArea$$SetActivePurchaseButton
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__SetActivePurchaseButton (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.OfferArea$$SetActivePurchaseButton
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__SetActivePurchaseButton
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea_o* __this, bool
   isActive, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__SetActivePurchaseButton_2acf68c
               (long param_1,uint param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02bcf698 to 02ccf69b has its CatchHandler @ 02bcf6d4 */
                    /* try { // try from 02bcf69c to 02ccf6c3 has its CatchHandler @ 02bcf508 */
  if ((bRam000000000646e7b7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02bcf6c4 to 02ccf6c7 has its CatchHandler @ 02bcf6d8 */
    bRam000000000646e7b7 = 1;
  }
                    /* try { // try from 02bcf6c8 to 02ccf6cb has its CatchHandler @ 02bcf6d0 */
                    /* try { // try from 02bcf6cc to 02ccf6f7 has its CatchHandler @ 02bcf508 */
  uVar4 = *(undefined8 *)(param_1 + 0x20);
                    /* catch() { ... } // from try @ 02bcf6c8 with catch @ 02bcf6d0 */
                    /* catch() { ... } // from try @ 02bcf698 with catch @ 02bcf6d4 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02bcf6c4 with catch @ 02bcf6d8 */
    FUN_028c272c();
  }
                    /* catch() { ... } // from try @ 02bcf63c with catch @ 02bcf6dc */
                    /* catch() { ... } // from try @ 02bcf678 with catch @ 02bcf6e0 */
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 02bcf6f8 to 02ccf6fb has its CatchHandler @ 02bcf718 */
                    /* try { // try from 02bcf6fc to 02ccf71f has its CatchHandler @ 02bcf508 */
    if ((*(long *)(param_1 + 0x20) != 0) &&
       (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x20),0),
       lVar3 != 0)) {
      if (pcRam00000000064806b0 == (code *)0x0) {
        pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
      }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064806b0)(lVar3,param_2 & 1);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* catch() { ... } // from try @ 02bcf6f8 with catch @ 02bcf718 */
                    /* try { // try from 02bcf720 to 02ccf733 has its CatchHandler @ 02bcf7a4 */
  return;
}

