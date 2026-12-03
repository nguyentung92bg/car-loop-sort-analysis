/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.SetContainer$$SetProgress
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer__SetProgress (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.SetContainer$$SetProgress
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer__SetProgress
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer__SetProgress_2b77fc0
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined1 (*pauVar11) [16];
  undefined1 auVar12 [16];
  
  if ((bRam000000000646ed60 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070640);
    FUN_028c25b8(PTR_DAT_06070648);
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06072860);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_0607ac20);
    FUN_028c25b8(PTR_DAT_0607e1e8);
    FUN_028c25b8(PTR_DAT_0607ac28);
    FUN_028c25b8(PTR_DAT_060800e0);
                    /* try { // try from 02c78050 to 02d7805f has its CatchHandler @ 02c78060 */
    FUN_028c25b8(PTR_DAT_060800e8);
                    /* catch() { ... } // from try @ 02c77f64 with catch @ 02c78060
                       catch() { ... } // from try @ 02c78050 with catch @ 02c78060 */
    FUN_028c25b8(PTR_DAT_060800f0);
                    /* try { // try from 02c78064 to 02d78067 has its CatchHandler @ 02c78070 */
                    /* try { // try from 02c78068 to 02d78073 has its CatchHandler @ 02c77e88 */
    FUN_028c25b8(PTR_DAT_060800f8);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c78064 with catch @ 02c78070
                        */
    bRam000000000646ed60 = 1;
  }
                    /* try { // try from 02c78080 to 02d780cb has its CatchHandler @ 02c78080
                       catch() { ... } // from try @ 02c78080 with catch @ 02c78080
                       catch() { ... } // from try @ 02c78128 with catch @ 02c78080
                       catch() { ... } // from try @ 02c781e4 with catch @ 02c78080
                       catch() { ... } // from try @ 02c78228 with catch @ 02c78080
                       catch() { ... } // from try @ 02c78314 with catch @ 02c78080 */
  if ((*(long *)(param_1 + 0x28) != 0) && (lVar6 = *(long *)(param_1 + 0x50), lVar6 != 0)) {
    if (*(int *)(*(long *)(param_1 + 0x28) + 0x28) == 7) {
      UnityEngine_GameObject__SetActive_5868b78(lVar6,0,0);
      lVar6 = *(long *)(param_1 + 0x68);
      if (lVar6 != 0) {
        if (pcRam00000000064806b0 == (code *)0x0) {
          pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
        }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam00000000064806b0)(lVar6,1);
        return;
      }
    }
    else {
                    /* try { // try from 02c780cc to 02d780d3 has its CatchHandler @ 02c781f8 */
      UnityEngine_GameObject__SetActive_5868b78(lVar6,1,0);
      if (*(long *)(param_1 + 0x68) != 0) {
        UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x68),0,0);
                    /* try { // try from 02c780e4 to 02d780eb has its CatchHandler @ 02c781e4 */
        lVar6 = *(long *)(param_1 + 0x28);
                    /* try { // try from 02c780f0 to 02d780f7 has its CatchHandler @ 02c781f4 */
        if (((lVar6 != 0) && (*(long *)(lVar6 + 0x18) != 0)) &&
           (plVar7 = *(long **)(param_1 + 0x58), plVar7 != (long *)0x0)) {
                    /* try { // try from 02c780fc to 02d780ff has its CatchHandler @ 02c781f0 */
          (**(code **)(*plVar7 + 0x428))
                    ((float)*(int *)(lVar6 + 0x2c) / (float)*(int *)(*(long *)(lVar6 + 0x18) + 0x18)
                     ,plVar7,*(undefined8 *)(*plVar7 + 0x430));
                    /* try { // try from 02c78120 to 02d78127 has its CatchHandler @ 02c781ec */
          lVar6 = *(long *)(param_1 + 0x28);
                    /* try { // try from 02c78128 to 02d781cf has its CatchHandler @ 02c78080 */
          if ((lVar6 != 0) && (*(long *)(lVar6 + 0x18) != 0)) {
            _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_SetContainer___SetProgress_g__SetProgressText_52_0_2b786ac
                      (param_1,*(undefined4 *)(lVar6 + 0x2c),
                       *(undefined4 *)(*(long *)(lVar6 + 0x18) + 0x18));
            if (*(long *)(param_1 + 0x28) != 0) {
              iVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__get_CollectedUniqueCardCount_2b78864
                                ();
              if (*(long *)(param_1 + 0x28) != 0) {
                if (*(int *)(*(long *)(param_1 + 0x28) + 0x2c) == iVar5) {
                  return;
                }
                lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060800f8);
                System_Object___ctor_4ef61b4(lVar6,0);
                if (lVar6 != 0) {
                  *(long *)(lVar6 + 0x18) = param_1;
                  thunk_FUN_028d9024((long *)(lVar6 + 0x18),param_1);
                  lVar10 = *(long *)(param_1 + 0x28);
                  if (lVar10 != 0) {
                    *(int *)(lVar10 + 0x2c) = iVar5;
                    uVar4 = _UNK_012b5e14;
                    if (*(long *)(lVar10 + 0x18) != 0) {
                    /* try { // try from 02c781d0 to 02d781d3 has its CatchHandler @ 02c781e8 */
                    /* try { // try from 02c781d4 to 02d781d7 has its CatchHandler @ 02c781f8 */
                    /* try { // try from 02c781d8 to 02d781db has its CatchHandler @ 02c781f4 */
                    /* try { // try from 02c781dc to 02d781df has its CatchHandler @ 02c781f0 */
                    /* try { // try from 02c781e0 to 02d781e3 has its CatchHandler @ 02c781ec */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c780e4 with catch @ 02c781e4
                       try { // try from 02c781e4 to 02d7820f has its CatchHandler @ 02c78080 */
                      DG_Tweening_DOTweenModuleUI__DOValue_28b05c4
                                ((float)iVar5 / (float)*(int *)(*(long *)(lVar10 + 0x18) + 0x18),
                                 _UNK_012b5e14,*(undefined8 *)(param_1 + 0x58),0,0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c781d0 with catch @ 02c781e8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c78120 with catch @ 02c781ec
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02c781e0 with catch @ 02c781ec
                        */
                      if (*(long *)(param_1 + 0x28) != 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c780fc with catch @ 02c781f0
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02c781dc with catch @ 02c781f0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c780f0 with catch @ 02c781f4
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02c781d8 with catch @ 02c781f4
                        */
                        *(undefined4 *)(lVar6 + 0x10) =
                             *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x2c);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c780cc with catch @ 02c781f8
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02c781d4 with catch @ 02c781f8
                        */
                        uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070640);
                    /* try { // try from 02c78210 to 02d78227 has its CatchHandler @ 02c7830c */
                        DG_Tweening_Core_DOGetter_int____ctor_4611c88
                                  (uVar8,lVar6,*(undefined8 *)PTR_DAT_060800e0,0);
                    /* try { // try from 02c78228 to 02d782fb has its CatchHandler @ 02c78080 */
                        uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070648);
                        DG_Tweening_Core_DOSetter_int____ctor_463fc34
                                  (uVar9,lVar6,*(undefined8 *)PTR_DAT_060800e8,0);
                        if (*(int *)(*(long *)PTR_DAT_0606ff70 + 0xe0) == 0) {
                          FUN_028c272c();
                        }
                        uVar8 = DG_Tweening_DOTween__To_2d4a194(uVar4,uVar8,uVar9,iVar5,0);
                        uVar8 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                                          (uVar8,1,*(undefined8 *)PTR_DAT_0607ac28);
                        uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070080);
                        DG_Tweening_TweenCallback___ctor_2d48a44
                                  (uVar9,lVar6,*(undefined8 *)PTR_DAT_060800f0,0);
                        uVar8 = DG_Tweening_TweenSettingsExtensions__OnUpdate_object__324e83c
                                          (uVar8,uVar9,*(undefined8 *)PTR_DAT_0607ac20);
                        uVar8 = DG_Tweening_TweenSettingsExtensions__SetDelay_object__324ecd8
                                          (_UNK_012b59e4,uVar8,*(undefined8 *)PTR_DAT_0607e1e8);
                    /* try { // try from 02c782fc to 02d7830b has its CatchHandler @ 02c7830c */
                        auVar12 = Cysharp_Threading_Tasks_DOTweenAsyncExtensions__ToUniTask_55b5b18
                                            (uVar8,0,0,0);
                        pauVar11 = (undefined1 (*) [16])(param_1 + 0x98);
                    /* catch() { ... } // from try @ 02c78210 with catch @ 02c7830c
                       catch() { ... } // from try @ 02c782fc with catch @ 02c7830c */
                        *pauVar11 = auVar12;
                    /* try { // try from 02c78310 to 02d78313 has its CatchHandler @ 02c7831c */
                    /* try { // try from 02c78314 to 02d7831f has its CatchHandler @ 02c78080 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c78310 with catch @ 02c7831c
                        */
                        if (iRam0000000006698fc8 != 0) {
                          puVar1 = (ulong *)(((ulong)pauVar11 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
                          do {
                            cVar2 = '\x01';
                            bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                            if (bVar3) {
                              *puVar1 = *puVar1 | 1L << ((ulong)pauVar11 >> 0xc & 0x3f);
                              cVar2 = ExclusiveMonitorsStatus();
                            }
                          } while (cVar2 != '\0');
                        }
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

