/* IL2CPP: _GameCore.Scripts.InAppReview.InAppReviewController$$LaunchFlow
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_InAppReview_InAppReviewController__LaunchFlow (_GameCore_Scripts_InAppReview_InAppReviewController_o* __this, Google_Play_Review_PlayReviewInfo_o* reviewInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.InAppReview.InAppReviewController$$LaunchFlow
   Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_InAppReview_InAppReviewController__LaunchFlow
   (_GameCore_Scripts_InAppReview_InAppReviewController_o* __this,
   Google_Play_Review_PlayReviewInfo_o* reviewInfo, const MethodInfo* method); */

void _GameCore_Scripts_InAppReview_InAppReviewController__LaunchFlow_29272f4
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_060738d0;
                    /* try { // try from 02a272f4 to 02b272fb has its CatchHandler @ 02a27368 */
                    /* try { // try from 02a27304 to 02b2730f has its CatchHandler @ 02a27370 */
                    /* try { // try from 02a27310 to 02b27373 has its CatchHandler @ 02a2717c */
  if ((bRam000000000646d93c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060738d0);
    bRam000000000646d93c = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_60 = param_1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a272bc with catch @ 02a27360
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a27260 with catch @ 02a27364
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a272f4 with catch @ 02a27368
                        */
  thunk_FUN_028d9024(&uStack_60,param_1);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a27278 with catch @ 02a2736c
                        */
  uStack_68 = param_2;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a27304 with catch @ 02a27370
                        */
                    /* try { // try from 02a27374 to 02b27433 has its CatchHandler @ 02a27374
                       catch(type#1 @ 00000000) { ... } // from try @ 02a27374 with catch @ 02a27374
                       catch(type#1 @ 00000000) { ... } // from try @ 02a2747c with catch @ 02a27374
                        */
  thunk_FUN_028d9024(&uStack_68,param_2);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Scripts_InAppReview_InAppReviewController__LaunchFlow_d__17__MoveNext_2927510
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}

