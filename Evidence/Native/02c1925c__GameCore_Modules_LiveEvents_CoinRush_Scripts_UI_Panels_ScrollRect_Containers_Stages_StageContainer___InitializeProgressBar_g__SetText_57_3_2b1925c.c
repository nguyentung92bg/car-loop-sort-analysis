/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$<InitializeProgressBar>g__SetText|57_3
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer___InitializeProgressBar_g__SetText_57_3 (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o* __this, int32_t current, int32_t max, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$<InitializeProgressBar>g__SetText|57_3
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer___InitializeProgressBar_g__SetText_57_3
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o*
   __this, int32_t current, int32_t max, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer___InitializeProgressBar_g__SetText_57_3_2b1925c
               (long param_1,int param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iStack_38;
  int iStack_34;
  
  if ((bRam000000000646ea3e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_0607e1f0);
    FUN_028c25b8(PTR_DAT_060727b8);
    FUN_028c25b8(PTR_DAT_06074e60);
    bRam000000000646ea3e = 1;
  }
  puVar4 = PTR_DAT_0607e1f0;
  puVar3 = PTR_DAT_06074e60;
  puVar2 = PTR_DAT_060711c8;
  puVar1 = PTR_DAT_0606e950;
  uVar9 = *(undefined8 *)(param_1 + 0x80);
  if (param_3 <= param_2) {
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar8 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)puVar3,*(undefined8 *)puVar4,0);
LAB_02c1942c:
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* try { // try from 02c19448 to 02d1944f has its CatchHandler @ 02c194d0 */
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar9,uVar8,0,0);
    return;
  }
  plVar5 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,3);
  iStack_34 = param_2;
  lVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_34);
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02c19334 to 02d193e7 has its CatchHandler @ 02c19334
                       catch() { ... } // from try @ 02c19334 with catch @ 02c19334
                       catch() { ... } // from try @ 02c194d0 with catch @ 02c19334
                       catch() { ... } // from try @ 02c19504 with catch @ 02c19334 */
  if ((lVar6 != 0) &&
     (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0)) {
LAB_02c1946c:
                    /* try { // try from 02c1946c to 02d1946f has its CatchHandler @ 02c194e8 */
    uVar9 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar9,0);
  }
  if ((int)plVar5[3] != 0) {
    plVar5[4] = lVar6;
    thunk_FUN_028d9024(plVar5 + 4,lVar6);
    puVar3 = PTR_DAT_060727b8;
    if (*(long *)PTR_DAT_060727b8 == 0) {
      lVar6 = 0;
    }
    else {
      lVar6 = thunk_FUN_0287a254(*(long *)PTR_DAT_060727b8,*(undefined8 *)(*plVar5 + 0x40));
      if (lVar6 == 0) goto LAB_02c1946c;
      lVar6 = *(long *)puVar3;
    }
    if (1 < *(uint *)(plVar5 + 3)) {
      plVar5[5] = lVar6;
      thunk_FUN_028d9024();
      iStack_38 = param_3;
      lVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_38);
                    /* try { // try from 02c193e8 to 02d1940f has its CatchHandler @ 02c194ec */
      if ((lVar6 != 0) &&
         (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0))
      goto LAB_02c1946c;
      if (2 < *(uint *)(plVar5 + 3)) {
        plVar5[6] = lVar6;
        thunk_FUN_028d9024(plVar5 + 6,lVar6);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
                    /* try { // try from 02c19420 to 02d19427 has its CatchHandler @ 02c194dc */
        uVar8 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                          (plVar5,0);
        goto LAB_02c1942c;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

