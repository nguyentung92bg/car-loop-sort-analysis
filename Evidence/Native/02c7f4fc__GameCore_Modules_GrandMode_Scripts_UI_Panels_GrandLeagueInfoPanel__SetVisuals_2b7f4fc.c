/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueInfoPanel$$SetVisuals
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueInfoPanel__SetVisuals (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueInfoPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueInfoPanel$$SetVisuals
   void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueInfoPanel__SetVisuals
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueInfoPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueInfoPanel__SetVisuals_2b7f4fc
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  undefined8 uVar13;
  int iVar14;
  undefined4 uStack_64;
  
  puVar2 = PTR_DAT_060724a0;
  if ((bRam000000000646edb3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_060802e8);
    FUN_028c25b8(PTR_DAT_06071118);
    FUN_028c25b8(PTR_DAT_060802f0);
    FUN_028c25b8(PTR_DAT_06071140);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060724a0);
    FUN_028c25b8(PTR_DAT_0607cb28);
    bRam000000000646edb3 = 1;
  }
                    /* try { // try from 02c7f5ac to 02d7f5b7 has its CatchHandler @ 02c7f68c */
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
    lVar8 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c();
    if (lVar8 == 0) {
                    /* try { // try from 02c7f5cc to 02d7f5d3 has its CatchHandler @ 02c7f668 */
      bVar7 = false;
    }
    else {
      bVar7 = *(long *)(lVar8 + 0x80) != 0;
    }
    if ((*(long *)(param_1 + 0x58) != 0) &&
       (lVar8 = UnityEngine_GameObject__get_gameObject_5868fe0(*(long *)(param_1 + 0x58),0),
       lVar8 != 0)) {
                    /* try { // try from 02c7f5e4 to 02d7f5ef has its CatchHandler @ 02c7f664 */
      UnityEngine_GameObject__SetActive_5868b78(lVar8,bVar7,0);
      if (bVar7 != false) {
                    /* try { // try from 02c7f604 to 02d7f60f has its CatchHandler @ 02c7f688 */
        if ((((**(long **)(*(long *)puVar2 + 0xb8) == 0) ||
             (lVar8 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_StreakRemoteInfo_2b7f7a8
                                (), puVar6 = PTR_DAT_0607cb28, puVar5 = PTR_DAT_060711c8,
             puVar4 = PTR_DAT_06071140, puVar3 = PTR_DAT_0606e950, puVar2 = PTR_DAT_0606da70,
             lVar8 == 0)) || (*(long *)(lVar8 + 0x28) == 0)) ||
           (lVar8 = *(long *)(*(long *)(lVar8 + 0x28) + 0x10), lVar8 == 0)) goto LAB_02c7f794;
        if (0 < *(int *)(lVar8 + 0x18)) {
                    /* try { // try from 02c7f628 to 02d7f62f has its CatchHandler @ 02c7f65c */
                    /* try { // try from 02c7f640 to 02d7f64b has its CatchHandler @ 02c7f658 */
                    /* try { // try from 02c7f650 to 02d7f653 has its CatchHandler @ 02c7f684 */
          iVar14 = 0;
          do {
                    /* try { // try from 02c7f654 to 02d7f657 has its CatchHandler @ 02c7f678 */
            lVar9 = *(long *)(param_1 + 0x68);
                    /* catch() { ... } // from try @ 02c7f640 with catch @ 02c7f658
                       try { // try from 02c7f658 to 02d7f6a7 has its CatchHandler @ 02c7f178 */
            if (lVar9 == 0) goto LAB_02c7f794;
                    /* catch() { ... } // from try @ 02c7f628 with catch @ 02c7f65c */
                    /* catch() { ... } // from try @ 02c7f3f0 with catch @ 02c7f660 */
                    /* catch() { ... } // from try @ 02c7f5e4 with catch @ 02c7f664 */
                    /* catch() { ... } // from try @ 02c7f5cc with catch @ 02c7f668 */
                    /* catch() { ... } // from try @ 02c7f30c with catch @ 02c7f66c */
                    /* catch() { ... } // from try @ 02c7f3f8 with catch @ 02c7f670 */
                    /* catch() { ... } // from try @ 02c7f3d0 with catch @ 02c7f674 */
            iVar1 = iVar14;
            if (*(int *)(lVar9 + 0x18) <= iVar14) {
              iVar1 = *(int *)(lVar9 + 0x18) + -1;
            }
                    /* catch() { ... } // from try @ 02c7f654 with catch @ 02c7f678 */
            plVar10 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                        (lVar9,iVar1,*(undefined8 *)PTR_DAT_060802f0);
                    /* catch() { ... } // from try @ 02c7f314 with catch @ 02c7f67c */
                    /* catch() { ... } // from try @ 02c7f2ec with catch @ 02c7f680 */
                    /* catch() { ... } // from try @ 02c7f650 with catch @ 02c7f684 */
                    /* catch() { ... } // from try @ 02c7f418 with catch @ 02c7f688
                       catch() { ... } // from try @ 02c7f604 with catch @ 02c7f688 */
                    /* catch() { ... } // from try @ 02c7f334 with catch @ 02c7f68c
                       catch() { ... } // from try @ 02c7f5ac with catch @ 02c7f68c */
            plVar11 = (long *)FUN_028c269c(*(undefined8 *)puVar2,2);
                    /* catch() { ... } // from try @ 02c7f1ec with catch @ 02c7f690
                       catch() { ... } // from try @ 02c7f4c4 with catch @ 02c7f690 */
            if (plVar11 == (long *)0x0) goto LAB_02c7f794;
            lVar9 = *(long *)puVar6;
            if (lVar9 == 0) {
              lVar9 = 0;
            }
            else {
                    /* try { // try from 02c7f6a8 to 02d7f6bf has its CatchHandler @ 02c7f79c */
              lVar9 = thunk_FUN_0287a254(lVar9,*(undefined8 *)(*plVar11 + 0x40));
              if (lVar9 == 0) goto LAB_02c7f79c;
              lVar9 = *(long *)puVar6;
            }
                    /* try { // try from 02c7f6c0 to 02d7f78b has its CatchHandler @ 02c7f178 */
            if ((int)plVar11[3] == 0) {
LAB_02c7f798:
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            plVar11[4] = lVar9;
            thunk_FUN_028d9024();
            uStack_64 = System_Collections_Generic_List_int___get_Item_358b24c
                                  (lVar8,iVar14,*(undefined8 *)puVar4);
            lVar9 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_64);
            if ((lVar9 != 0) &&
               (lVar12 = thunk_FUN_0287a254(lVar9,*(undefined8 *)(*plVar11 + 0x40)), lVar12 == 0)) {
LAB_02c7f79c:
                    /* catch() { ... } // from try @ 02c7f6a8 with catch @ 02c7f79c
                       catch() { ... } // from try @ 02c7f78c with catch @ 02c7f79c */
              uVar13 = thunk_FUN_02887bb8();
                    /* try { // try from 02c7f7a0 to 02d7f7a3 has its CatchHandler @ 02c7f7ac */
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c7f7a4 to 02d7f7af has its CatchHandler @ 02c7f178 */
              FUN_028c271c(uVar13,0);
            }
            if (*(uint *)(plVar11 + 3) < 2) goto LAB_02c7f798;
            plVar11[5] = lVar9;
            thunk_FUN_028d9024(plVar11 + 5,lVar9);
            if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar13 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                               (plVar11,0);
            if (plVar10 == (long *)0x0) goto LAB_02c7f794;
            (**(code **)(*plVar10 + 0x558))(plVar10,uVar13,*(undefined8 *)(*plVar10 + 0x560));
            iVar14 = iVar14 + 1;
          } while (iVar14 < *(int *)(lVar8 + 0x18));
        }
      }
                    /* try { // try from 02c7f78c to 02d7f79b has its CatchHandler @ 02c7f79c */
      return;
    }
  }
LAB_02c7f794:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

