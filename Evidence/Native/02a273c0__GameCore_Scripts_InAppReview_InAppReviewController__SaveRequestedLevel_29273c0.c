/* IL2CPP: _GameCore.Scripts.InAppReview.InAppReviewController$$SaveRequestedLevel
void _GameCore_Scripts_InAppReview_InAppReviewController__SaveRequestedLevel (_GameCore_Scripts_InAppReview_InAppReviewController_o* __this, int32_t levelIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.InAppReview.InAppReviewController$$SaveRequestedLevel
   void _GameCore_Scripts_InAppReview_InAppReviewController__SaveRequestedLevel
   (_GameCore_Scripts_InAppReview_InAppReviewController_o* __this, int32_t levelIndex, const
   MethodInfo* method); */

void _GameCore_Scripts_InAppReview_InAppReviewController__SaveRequestedLevel_29273c0
               (long param_1,undefined4 param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  
  if ((bRam000000000646d93e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_0606f920);
    FUN_028c25b8(PTR_DAT_060738b0);
    bRam000000000646d93e = 1;
  }
  lVar9 = *(long *)(param_1 + 0x28);
  if (lVar9 != 0) {
    lVar6 = *(long *)(lVar9 + 0x10);
    lVar8 = *(long *)PTR_DAT_0606f920;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    puVar2 = PTR_DAT_06070ee8;
    if (lVar6 != 0) {
                    /* try { // try from 02a27434 to 02b27443 has its CatchHandler @ 02a274d0 */
      uVar1 = *(uint *)(lVar9 + 0x18);
      if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                    /* try { // try from 02a2744c to 02b27457 has its CatchHandler @ 02a274cc */
        *(uint *)(lVar9 + 0x18) = uVar1 + 1;
        *(undefined4 *)(lVar6 + (long)(int)uVar1 * 4 + 0x20) = param_2;
      }
      else {
        System_Collections_Generic_List_int___AddWithResize_358b53c
                  (lVar9,param_2,*(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
                    /* try { // try from 02a27478 to 02b2747b has its CatchHandler @ 02a274c8 */
        lVar9 = *(long *)(param_1 + 0x28);
      }
      puVar3 = PTR_DAT_060738b0;
                    /* try { // try from 02a2747c to 02b274d3 has its CatchHandler @ 02a27374 */
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(lVar9,0);
      uVar7 = *(undefined8 *)puVar3;
      if (pcRam0000000006480490 == (code *)0x0) {
        pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,uVar4,0);
      }
      uVar5 = (*pcRam0000000006480490)(uVar7,uVar4);
      if ((uVar5 & 1) != 0) {
        return;
      }
      thunk_FUN_0284d920(PTR_DAT_060dff38);
      uVar4 = thunk_FUN_0287a350();
      uVar7 = thunk_FUN_0284d920(PTR_DAT_060dff40);
      UnityEngine_PlayerPrefsException___ctor_586262c(uVar4,uVar7);
      uVar7 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar4,uVar7);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

