/* IL2CPP: _GameCore.Scripts.InAppReview.InAppReviewController$$.ctor
void _GameCore_Scripts_InAppReview_InAppReviewController___ctor (_GameCore_Scripts_InAppReview_InAppReviewController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.InAppReview.InAppReviewController$$.ctor
   void _GameCore_Scripts_InAppReview_InAppReviewController___ctor
   (_GameCore_Scripts_InAppReview_InAppReviewController_o* __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Scripts_InAppReview_InAppReviewController___ctor_29274c8(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a27478 with catch @ 02a274c8
                        */
  puVar2 = PTR_DAT_060738d8;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a2744c with catch @ 02a274cc
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a27434 with catch @ 02a274d0
                        */
  if ((bRam000000000646d93f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060738d8);
    bRam000000000646d93f = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  uVar3 = *(undefined8 *)puVar2;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

