/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomContentSizeFitter$$SetLayoutVertical
void _GameCore_Scripts_UI_CustomElements_CustomContentSizeFitter__SetLayoutVertical (_GameCore_Scripts_UI_CustomElements_CustomContentSizeFitter_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomContentSizeFitter$$SetLayoutVertical
   void _GameCore_Scripts_UI_CustomElements_CustomContentSizeFitter__SetLayoutVertical
   (_GameCore_Scripts_UI_CustomElements_CustomContentSizeFitter_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_CustomElements_CustomContentSizeFitter__SetLayoutVertical_28fe8b4
               (undefined1 param_1 [16],ulong param_2,long param_3)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined8 uVar11;
  long lVar12;
  int iVar13;
  long *plVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
                    /* try { // try from 029fe8c8 to 02afe8db has its CatchHandler @ 029fe8f4 */
  if ((bRam000000000646d7ba & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f300);
                    /* try { // try from 029fe8dc to 02afe96b has its CatchHandler @ 029fe50c */
    bRam000000000646d7ba = 1;
  }
  UnityEngine_UI_ContentSizeFitter__SetLayoutVertical_5abd55c(param_3,0);
                    /* catch() { ... } // from try @ 029fe8c8 with catch @ 029fe8f4 */
                    /* catch() { ... } // from try @ 029fe890 with catch @ 029fe8f8 */
  if (*(int *)(param_3 + 0x24) == 1) {
    uVar6 = _GameCore_Scripts_UI_CustomElements_CustomContentSizeFitter__get_RectTransform_28fe684
                      (param_3);
                    /* catch() { ... } // from try @ 029fe7a0 with catch @ 029fe924 */
                    /* catch() { ... } // from try @ 029fe774 with catch @ 029fe928 */
    fVar15 = (float)UnityEngine_UI_LayoutUtility__GetMinSize_5abd520(uVar6,1,0);
LAB_029fe930:
    fVar17 = fVar15;
    if (*(char *)(param_3 + 0x4d) == '\0') {
      if (*(char *)(param_3 + 0x41) != '\0') {
        fVar18 = *(float *)(param_3 + 0x48);
joined_r0x029fe994:
        if (0.0 < fVar18) {
          lVar7 = _GameCore_Scripts_UI_CustomElements_CustomContentSizeFitter__get_RectTransform_28fe684
                            (param_3);
          if (lVar7 == 0) goto LAB_029fea38;
          if (*(float *)(param_3 + 0x48) <= fVar15) {
            fVar17 = *(float *)(param_3 + 0x48);
          }
          goto LAB_029fe9e0;
        }
      }
    }
    else {
                    /* catch() { ... } // from try @ 029fe768 with catch @ 029fe93c */
      if (*(char *)(param_3 + 0x41) == '\0') {
        if (*(float *)(param_3 + 0x54) <= 0.0) goto LAB_029fe9ec;
        lVar7 = _GameCore_Scripts_UI_CustomElements_CustomContentSizeFitter__get_RectTransform_28fe684
                          (param_3);
        fVar16 = *(float *)(param_3 + 0x54);
LAB_029fe9b0:
        if (lVar7 == 0) goto LAB_029fea38;
        if (fVar15 <= fVar16) {
          fVar17 = fVar16;
        }
      }
      else {
        fVar18 = *(float *)(param_3 + 0x48);
        if (*(float *)(param_3 + 0x54) <= 0.0) goto joined_r0x029fe994;
        lVar7 = _GameCore_Scripts_UI_CustomElements_CustomContentSizeFitter__get_RectTransform_28fe684
                          (param_3);
        fVar16 = *(float *)(param_3 + 0x54);
        if (fVar18 <= 0.0) goto LAB_029fe9b0;
        if (lVar7 == 0) goto LAB_029fea38;
        fVar17 = *(float *)(param_3 + 0x48);
        if (fVar15 <= *(float *)(param_3 + 0x48)) {
          fVar17 = fVar15;
        }
        param_2 = (ulong)(uint)fVar17;
        if (fVar15 < fVar16) {
          fVar17 = fVar16;
        }
      }
LAB_029fe9e0:
      UnityEngine_RectTransform__SetSizeWithCurrentAnchors_5873898(fVar17,lVar7,1,0);
    }
  }
  else {
                    /* catch() { ... } // from try @ 029fe858 with catch @ 029fe8fc */
                    /* catch() { ... } // from try @ 029fe81c with catch @ 029fe900 */
    if (*(int *)(param_3 + 0x24) == 2) {
      uVar6 = _GameCore_Scripts_UI_CustomElements_CustomContentSizeFitter__get_RectTransform_28fe684
                        (param_3);
      fVar15 = (float)UnityEngine_UI_LayoutUtility__GetPreferredSize_5abd52c(uVar6,1,0);
                    /* catch() { ... } // from try @ 029fe75c with catch @ 029fe918 */
      goto LAB_029fe930;
    }
  }
LAB_029fe9ec:
  lVar7 = *(long *)(param_3 + 0x58);
  if (lVar7 == 0) {
    return;
  }
  lVar8 = _GameCore_Scripts_UI_CustomElements_CustomContentSizeFitter__get_RectTransform_28fe684
                    (param_3);
  puVar3 = PTR_DAT_0606f300;
  if (lVar8 != 0) {
    uVar6 = UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar8,0);
    lVar8 = *(long *)puVar3;
                    /* try { // try from 029fea24 to 02afeaab has its CatchHandler @ 029fea24
                       catch(type#1 @ 00000000) { ... } // from try @ 029fea24 with catch @ 029fea24
                       catch(type#1 @ 00000000) { ... } // from try @ 029feacc with catch @ 029fea24
                       catch(type#1 @ 00000000) { ... } // from try @ 029feb14 with catch @ 029fea24
                        */
    if ((bRam0000000006472ff1 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06098978);
      FUN_028c25b8(PTR_DAT_06098980);
      FUN_028c25b8(PTR_DAT_06098988);
      FUN_028c25b8(PTR_DAT_0606da70);
      bRam0000000006472ff1 = 1;
    }
    if ((lVar7 != 0) &&
       (lVar9 = UnityEngine_Events_UnityEventBase__PrepareInvoke_587b654(lVar7,0),
       puVar5 = PTR_DAT_06098988, puVar4 = PTR_DAT_06098978, puVar3 = PTR_DAT_0606da70, lVar9 != 0))
    {
      if (0 < *(int *)(lVar9 + 0x18)) {
        iVar13 = 0;
        puVar1 = (undefined8 *)(lVar7 + 0x28);
        do {
          plVar10 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                      (lVar9,iVar13,*(undefined8 *)puVar5);
          lVar7 = *(long *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x28);
          if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
            lVar7 = FUN_028afd50(lVar7);
          }
          if (plVar10 == (long *)0x0) {
LAB_03d31fb0:
            plVar10 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                        (lVar9,iVar13,*(undefined8 *)puVar5);
            if (plVar10 != (long *)0x0) {
              bVar2 = *(byte *)(*(long *)puVar4 + 0x130);
              if ((bVar2 <= *(byte *)(*plVar10 + 0x130)) &&
                 (*(long *)(*(long *)(*plVar10 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)puVar4))
              {
                UnityEngine_Events_InvokableCall__Invoke_5879b04(plVar10,0);
                goto LAB_03d32094;
              }
            }
            plVar10 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                        (lVar9,iVar13,*(undefined8 *)puVar5);
            plVar14 = (long *)*puVar1;
            if (plVar14 == (long *)0x0) {
              uVar11 = FUN_028c269c(*(undefined8 *)puVar3,1);
              *puVar1 = uVar11;
              thunk_FUN_028d9024(puVar1,uVar11);
              plVar14 = (long *)*puVar1;
            }
            uStack_58 = (undefined4)uVar6;
            uStack_54 = (undefined4)param_2;
            lVar7 = thunk_FUN_02879f80(*(undefined8 *)
                                        (*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x40),
                                       &uStack_58);
            if (plVar14 == (long *)0x0) goto LAB_03d320ec;
            if ((lVar7 != 0) &&
               (lVar12 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar14 + 0x40)), lVar12 == 0)) {
              uVar6 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
              FUN_028c271c(uVar6,0);
            }
            if ((int)plVar14[3] == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            plVar14[4] = lVar7;
            thunk_FUN_028d9024(plVar14 + 4,lVar7);
            if (plVar10 == (long *)0x0) goto LAB_03d320ec;
            (**(code **)(*plVar10 + 0x178))(plVar10,*puVar1,*(undefined8 *)(*plVar10 + 0x180));
          }
          else {
            lVar12 = *plVar10;
            if ((*(byte *)(lVar12 + 0x130) < *(byte *)(lVar7 + 0x130)) ||
               (*(long *)(*(long *)(lVar12 + 200) + (ulong)*(byte *)(lVar7 + 0x130) * 8 + -8) !=
                lVar7)) goto LAB_03d31fb0;
            (**(code **)(lVar12 + 0x198))(uVar6,param_2,plVar10,*(undefined8 *)(lVar12 + 0x1a0));
          }
LAB_03d32094:
          iVar13 = iVar13 + 1;
        } while (iVar13 < *(int *)(lVar9 + 0x18));
      }
      return;
    }
LAB_03d320ec:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_029fea38:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

