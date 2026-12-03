/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$SetExtraCount
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetExtraCount (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, int32_t collectedCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$SetExtraCount
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetExtraCount
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, int32_t
   collectedCount, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetExtraCount_2b4a684
               (long param_1,int param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iStack_24;
  
  if ((bRam000000000646ebd6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060776e0);
    bRam000000000646ebd6 = 1;
  }
                    /* try { // try from 02c4a6e0 to 02d4a6ef has its CatchHandler @ 02c4a9f8 */
  if (*(long *)(param_1 + 0xc0) == 0) {
LAB_02c4a7f4:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02c4a6f0 to 02d4a6f7 has its CatchHandler @ 02c4a9f4 */
  UnityEngine_GameObject__SetActive_5868b78
            (*(long *)(param_1 + 0xc0),param_2 + -1 != 0 && 0 < param_2,0);
  if (param_2 < 2) {
    return;
  }
                    /* try { // try from 02c4a6fc to 02d4a707 has its CatchHandler @ 02c4a9f0 */
  uVar6 = *(undefined8 *)(param_1 + 200);
                    /* try { // try from 02c4a70c to 02d4a717 has its CatchHandler @ 02c4aa10 */
  plVar2 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
  puVar1 = PTR_DAT_060776e0;
  if (plVar2 == (long *)0x0) goto LAB_02c4a7f4;
                    /* try { // try from 02c4a720 to 02d4a72f has its CatchHandler @ 02c4a9e8 */
  if (*(long *)PTR_DAT_060776e0 == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = thunk_FUN_0287a254(*(long *)PTR_DAT_060776e0,*(undefined8 *)(*plVar2 + 0x40));
    if (lVar3 == 0) goto LAB_02c4a7fc;
                    /* try { // try from 02c4a73c to 02d4a747 has its CatchHandler @ 02c4a9e4 */
    lVar3 = *(long *)puVar1;
  }
                    /* try { // try from 02c4a748 to 02d4a74f has its CatchHandler @ 02c4a9e0 */
  if ((int)plVar2[3] != 0) {
                    /* try { // try from 02c4a754 to 02d4a75f has its CatchHandler @ 02c4a9dc */
    plVar2[4] = lVar3;
    thunk_FUN_028d9024();
                    /* try { // try from 02c4a764 to 02d4a76f has its CatchHandler @ 02c4aa10 */
    iStack_24 = param_2 + -1;
    lVar3 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&iStack_24);
                    /* try { // try from 02c4a77c to 02d4a787 has its CatchHandler @ 02c4aa0c */
                    /* try { // try from 02c4a788 to 02d4a813 has its CatchHandler @ 02c4a1f8 */
    if ((lVar3 != 0) &&
       (lVar4 = thunk_FUN_0287a254(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0)) {
LAB_02c4a7fc:
      uVar6 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar6,0);
    }
    if (1 < *(uint *)(plVar2 + 3)) {
      plVar2[5] = lVar3;
      thunk_FUN_028d9024(plVar2 + 5,lVar3);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar2,0)
      ;
      _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar6,uVar5,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

