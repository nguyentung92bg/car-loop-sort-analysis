/* IL2CPP: _GameCore.Scripts.InAppReview.InAppReviewController$$<ReadyToShow>g__GetNextLevel|14_0
int32_t _GameCore_Scripts_InAppReview_InAppReviewController___ReadyToShow_g__GetNextLevel_14_0 (_GameCore_Scripts_InAppReview_InAppReviewController_o* __this, _GameCore_Scripts_InAppReview_InAppReviewController___c__DisplayClass14_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.InAppReview.InAppReviewController$$<ReadyToShow>g__GetNextLevel|14_0
   int32_t _GameCore_Scripts_InAppReview_InAppReviewController___ReadyToShow_g__GetNextLevel_14_0
   (_GameCore_Scripts_InAppReview_InAppReviewController_o* __this,
   _GameCore_Scripts_InAppReview_InAppReviewController___c__DisplayClass14_0_o* , const MethodInfo*
   method); */

int _GameCore_Scripts_InAppReview_InAppReviewController___ReadyToShow_g__GetNextLevel_14_0_29270f4
              (long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  
  if ((bRam000000000646d940 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071118);
    FUN_028c25b8(PTR_DAT_06071140);
    bRam000000000646d940 = 1;
  }
  lVar4 = *(long *)(param_1 + 0x28);
  if (lVar4 != 0) {
    iVar3 = System_Collections_Generic_List_int___get_Item_358b24c
                      (lVar4,*(int *)(lVar4 + 0x18) + -1,*(undefined8 *)PTR_DAT_06071140);
    lVar4 = _GameCore_Scripts_InAppReview_InAppReviewController__get_Config_2926674(param_1);
    if (((lVar4 != 0) &&
        (lVar4 = _GameCore_Scripts_InAppReview_Config__GetTargetOption_29262bc(), lVar4 != 0)) &&
       (lVar4 = *(long *)(lVar4 + 0x18), lVar4 != 0)) {
      if ((int)*(long *)(lVar4 + 0x18) == 0) {
LAB_02a271f8:
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
                    /* try { // try from 02a2717c to 02b2725f has its CatchHandler @ 02a2717c
                       catch(type#1 @ 00000000) { ... } // from try @ 02a2717c with catch @ 02a2717c
                       catch(type#1 @ 00000000) { ... } // from try @ 02a27310 with catch @ 02a2717c
                        */
      if (iVar3 <= *(int *)(lVar4 + ((*(long *)(lVar4 + 0x18) << 0x20) + -0x100000000 >> 0x1e) +
                           0x20)) {
        lVar4 = _GameCore_Scripts_InAppReview_InAppReviewController__get_Config_2926674(param_1);
        if (((lVar4 == 0) ||
            (lVar4 = _GameCore_Scripts_InAppReview_Config__GetTargetOption_29262bc(), lVar4 == 0))
           || (lVar4 = *(long *)(lVar4 + 0x18), lVar4 == 0)) goto LAB_02a271f4;
        iVar1 = *(int *)(lVar4 + 0x18);
        if (0 < iVar1) {
          iVar5 = 0;
          do {
            if (iVar1 == iVar5) goto LAB_02a271f8;
            iVar2 = *(int *)(lVar4 + (long)iVar5 * 4 + 0x20);
            if (iVar3 < iVar2) {
              return iVar2;
            }
            iVar5 = iVar5 + 1;
          } while (iVar1 != iVar5);
        }
      }
      return *(int *)(param_2 + 8) + 1;
    }
  }
LAB_02a271f4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

