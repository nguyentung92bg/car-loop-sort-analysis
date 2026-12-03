/* IL2CPP: _GameCore.Scripts.InAppReview.InAppReviewController$$RequestFlow
Cysharp_Threading_Tasks_UniTask_PlayReviewInfo__o _GameCore_Scripts_InAppReview_InAppReviewController__RequestFlow (_GameCore_Scripts_InAppReview_InAppReviewController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.InAppReview.InAppReviewController$$RequestFlow
   Cysharp_Threading_Tasks_UniTask_PlayReviewInfo__o
   _GameCore_Scripts_InAppReview_InAppReviewController__RequestFlow
   (_GameCore_Scripts_InAppReview_InAppReviewController_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_InAppReview_InAppReviewController__RequestFlow_29271fc
               (undefined8 *param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_060738b8;
  if ((bRam000000000646d93b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060738c0);
    FUN_028c25b8(PTR_DAT_060738b8);
    FUN_028c25b8(PTR_DAT_060738c8);
    bRam000000000646d93b = 1;
  }
  puVar2 = PTR_DAT_060738c8;
                    /* try { // try from 02a27260 to 02b2726f has its CatchHandler @ 02a27364 */
  uStack_80 = 0;
                    /* try { // try from 02a27278 to 02b2727f has its CatchHandler @ 02a2736c */
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_78 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_60 = param_2;
  thunk_FUN_028d9024(&uStack_60,param_2);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Scripts_InAppReview_InAppReviewController__RequestFlow_d__16__MoveNext_2928224
            (&uStack_80);
                    /* try { // try from 02a272bc to 02b272cb has its CatchHandler @ 02a27360 */
  FUN_02a2d864(&uStack_98,(ulong)&uStack_80 | 8,*(undefined8 *)puVar2);
  param_1[2] = uStack_88;
  param_1[1] = uStack_90;
  *param_1 = uStack_98;
  return;
}

