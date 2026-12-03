/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.EndGameOfferPanel$$ResetCustomContents
void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__ResetCustomContents (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.EndGameOfferPanel$$ResetCustomContents
   void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__ResetCustomContents
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__ResetCustomContents_2b9349c
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam000000000646ee74 & 1) == 0) {
                    /* try { // try from 02c934bc to 02d934c3 has its CatchHandler @ 02c939bc */
    FUN_028c25b8(PTR_DAT_060809b0);
    FUN_028c25b8(PTR_DAT_060809b8);
                    /* try { // try from 02c934d4 to 02d934db has its CatchHandler @ 02c939cc */
    FUN_028c25b8(PTR_DAT_060809c0);
    FUN_028c25b8(PTR_DAT_060809c8);
    FUN_028c25b8(PTR_DAT_060809d0);
    bRam000000000646ee74 = 1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  puVar3 = PTR_DAT_060809b8;
  puVar2 = PTR_DAT_060809b0;
  if (*(long *)(param_1 + 0x78) != 0) {
                    /* try { // try from 02c93514 to 02d9353f has its CatchHandler @ 02c939b8 */
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_38,*(long *)(param_1 + 0x78),*(undefined8 *)PTR_DAT_060809d0);
    while (uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_38,*(undefined8 *)puVar3), (uVar4 & 1) != 0) {
                    /* try { // try from 02c93548 to 02d9356b has its CatchHandler @ 02c939c8 */
      _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(uStack_28,1,0);
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_38,*(undefined8 *)puVar2);
    lVar5 = *(long *)(param_1 + 0x78);
    if (lVar5 != 0) {
      iVar1 = *(int *)(lVar5 + 0x18);
                    /* try { // try from 02c93574 to 02d935c3 has its CatchHandler @ 02c939d4 */
      *(undefined4 *)(lVar5 + 0x18) = 0;
      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
      if (0 < iVar1) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar5 + 0x10),0,iVar1,0);
      }
      DG_Tweening_TweenExtensions__Kill_2d4f280(*(undefined8 *)(param_1 + 0xc0),0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

