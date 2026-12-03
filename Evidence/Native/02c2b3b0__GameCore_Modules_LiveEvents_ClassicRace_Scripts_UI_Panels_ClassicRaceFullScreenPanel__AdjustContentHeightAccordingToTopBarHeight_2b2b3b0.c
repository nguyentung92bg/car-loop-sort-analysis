/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceFullScreenPanel$$AdjustContentHeightAccordingToTopBarHeight
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel__AdjustContentHeightAccordingToTopBarHeight (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceFullScreenPanel$$AdjustContentHeightAccordingToTopBarHeight
   void 
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel__AdjustContentHeightAccordingToTopBarHeight
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel__AdjustContentHeightAccordingToTopBarHeight_2b2b3b0
               (long param_1)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  puVar1 = PTR_DAT_06077350;
  if ((bRam000000000646eace & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077350);
    FUN_028c25b8(PTR_DAT_0606f168);
    FUN_028c25b8(PTR_DAT_06070208);
    bRam000000000646eace = 1;
  }
                    /* try { // try from 02c2b404 to 02d2b41f has its CatchHandler @ 02c2b4bc */
  uVar4 = *(undefined8 *)(param_1 + 0x98);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02c2b420 to 02d2b49f has its CatchHandler @ 02c2b168 */
  UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate_5ac0ec8(uVar4,0);
  if (*(long *)(param_1 + 0x90) != 0) {
    plVar2 = (long *)UnityEngine_Transform__get_parent_5873b00(*(long *)(param_1 + 0x90),0);
    if ((plVar2 != (long *)0x0) && (*plVar2 != *(long *)PTR_DAT_0606f168)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(plVar2);
    }
    lVar3 = FUN_028c269c(*(undefined8 *)PTR_DAT_06070208,4);
    if ((*(long *)(param_1 + 0x98) != 0) &&
       (UnityEngine_RectTransform__GetWorldCorners_58735ac(*(long *)(param_1 + 0x98),lVar3,0),
       lVar3 != 0)) {
      if (*(int *)(lVar3 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      if (plVar2 != (long *)0x0) {
                    /* try { // try from 02c2b4a0 to 02d2b4a7 has its CatchHandler @ 02c2b4c8 */
        UnityEngine_Transform__InverseTransformPoint_58753f0
                  (*(undefined4 *)(lVar3 + 0x20),*(undefined4 *)(lVar3 + 0x24),
                   *(undefined4 *)(lVar3 + 0x28),plVar2,0);
                    /* try { // try from 02c2b4a8 to 02d2b4ab has its CatchHandler @ 02c2b168 */
                    /* try { // try from 02c2b4ac to 02d2b4af has its CatchHandler @ 02c2b4b8 */
                    /* try { // try from 02c2b4b0 to 02d2b4d7 has its CatchHandler @ 02c2b168 */
        UnityEngine_RectTransform__get_rect_5872aac(plVar2,0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c2b4ac with catch @ 02c2b4b8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c2b404 with catch @ 02c2b4bc
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c2b398 with catch @ 02c2b4c0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c2b33c with catch @ 02c2b4c4
                        */
        UnityEngine_RectTransform__get_rect_5872aac(plVar2,0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c2b4a0 with catch @ 02c2b4c8
                        */
        if (*(long *)(param_1 + 0x90) != 0) {
                    /* try { // try from 02c2b4d8 to 02d2b4db has its CatchHandler @ 02c2b4ec */
          UnityEngine_RectTransform__get_anchorMax_5872c64(*(long *)(param_1 + 0x90),0);
          lVar3 = *(long *)(param_1 + 0x90);
          if (lVar3 != 0) {
                    /* catch() { ... } // from try @ 02c2b4d8 with catch @ 02c2b4ec */
            fVar5 = (float)UnityEngine_RectTransform__get_offsetMax_5873330(lVar3,0);
            fVar6 = (float)UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar3,0);
            fVar7 = (float)UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar3);
                    /* try { // try from 02c2b524 to 02d2b54b has its CatchHandler @ 02c2b560 */
            if (cRam000000000646d45d == '\0') {
              FUN_028c25b8(PTR_DAT_0606f2f8);
              cRam000000000646d45d = '\x01';
            }
            fVar10 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8);
            fVar8 = (float)UnityEngine_RectTransform__get_pivot_5872fb8(lVar3);
            fVar9 = (float)UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar3);
            UnityEngine_RectTransform__set_sizeDelta_5872f2c
                      (fVar9 + (fVar5 - (fVar6 + fVar7 * (fVar10 - fVar8))),lVar3);
            UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar3);
            UnityEngine_RectTransform__get_pivot_5872fb8(lVar3);
            if (pcRam0000000006480d50 == (code *)0x0) {
              pcRam0000000006480d50 = (code *)FUN_028c257c(&UNK_01286746);
            }
            (*pcRam0000000006480d50)(lVar3,&stack0xffffffffffffffe8);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

