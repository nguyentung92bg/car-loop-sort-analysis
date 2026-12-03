/* IL2CPP: _GameCore.Scripts.InAppReview.InAppReviewController$$get_ReviewManager
Google_Play_Review_ReviewManager_o* _GameCore_Scripts_InAppReview_InAppReviewController__get_ReviewManager (_GameCore_Scripts_InAppReview_InAppReviewController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.InAppReview.InAppReviewController$$get_ReviewManager
   Google_Play_Review_ReviewManager_o*
   _GameCore_Scripts_InAppReview_InAppReviewController__get_ReviewManager
   (_GameCore_Scripts_InAppReview_InAppReviewController_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_InAppReview_InAppReviewController__get_ReviewManager_2926974(long param_1)

{
  long lVar1;
  
                    /* try { // try from 02a26988 to 02b2698f has its CatchHandler @ 02a26990 */
  if ((bRam000000000646d935 & 1) == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a26988 with catch @ 02a26990
                        */
    FUN_028c25b8(PTR_DAT_06073878);
    bRam000000000646d935 = 1;
  }
  lVar1 = *(long *)(param_1 + 0x40);
  if (lVar1 == 0) {
    lVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073878);
    Google_Play_Review_ReviewManager___ctor_4b96788(lVar1,0);
  }
  return lVar1;
}

