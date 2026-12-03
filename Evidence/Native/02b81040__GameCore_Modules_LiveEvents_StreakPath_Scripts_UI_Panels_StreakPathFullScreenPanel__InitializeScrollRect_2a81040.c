/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathFullScreenPanel$$InitializeScrollRect
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__InitializeScrollRect (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel_o* __this, System_Collections_Generic_List_IPooledScrollRectElementData__o** dataCollection, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathFullScreenPanel$$InitializeScrollRect
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__InitializeScrollRect
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel_o* __this,
   System_Collections_Generic_List_IPooledScrollRectElementData__o** dataCollection, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__InitializeScrollRect_2a81040
               (long param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  int *piVar14;
  long *plVar15;
  undefined8 uVar16;
  long *plVar17;
  int iVar18;
  undefined4 extraout_s0;
  undefined4 uVar19;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam000000000646e550 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607bc68);
    FUN_028c25b8(PTR_DAT_06073f18);
    FUN_028c25b8(PTR_DAT_0607bc70);
    FUN_028c25b8(PTR_DAT_06074910);
    FUN_028c25b8(PTR_DAT_0607bc78);
                    /* try { // try from 02b810a8 to 02c810af has its CatchHandler @ 02b81120 */
    FUN_028c25b8(PTR_DAT_0607bc80);
    FUN_028c25b8(PTR_DAT_0607bc88);
                    /* try { // try from 02b810bc to 02c810c7 has its CatchHandler @ 02b8111c */
    FUN_028c25b8(PTR_DAT_0607bc90);
                    /* try { // try from 02b810c8 to 02c8110f has its CatchHandler @ 02b8101c */
    FUN_028c25b8(PTR_DAT_0607bc98);
    FUN_028c25b8(PTR_DAT_0606d978);
    bRam000000000646e550 = 1;
  }
  lVar8 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__get_LiveEvent_2a7fe98
                    (param_1);
  puVar4 = PTR_DAT_0607bc90;
  puVar3 = PTR_DAT_0607bc70;
  uVar19 = extraout_s0;
  if (((lVar8 != 0) && (*(long *)(lVar8 + 0x20) != 0)) &&
     (lVar8 = *(long *)(*(long *)(lVar8 + 0x20) + 0x40), lVar8 != 0)) {
                    /* try { // try from 02b81110 to 02c81113 has its CatchHandler @ 02b81118 */
                    /* try { // try from 02b81114 to 02c81137 has its CatchHandler @ 02b8101c */
    uVar16 = *(undefined8 *)(lVar8 + 0x50);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b81110 with catch @ 02b81118
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b810bc with catch @ 02b8111c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b810a8 with catch @ 02b81120
                        */
    lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607bc98);
    System_Collections_Generic_List_object____ctor_35b30e4(lVar8,uVar16,*(undefined8 *)puVar4);
                    /* try { // try from 02b81138 to 02c8113b has its CatchHandler @ 02b81164 */
                    /* try { // try from 02b8113c to 02c81173 has its CatchHandler @ 02b8101c */
    *param_2 = lVar8;
    thunk_FUN_028d9024(param_2,lVar8);
    lVar8 = *param_2;
    uVar16 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    uVar19 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_Data_FirstData___ctor_2a8d514
                       (uVar16,0);
    puVar3 = PTR_DAT_0607bc78;
    if (lVar8 != 0) {
                    /* catch() { ... } // from try @ 02b81138 with catch @ 02b81164 */
                    /* try { // try from 02b81174 to 02c8117b has its CatchHandler @ 02b81190 */
                    /* try { // try from 02b8117c to 02c81187 has its CatchHandler @ 02b8101c */
      System_Collections_Generic_List_object___Insert_35b4640
                (lVar8,0,uVar16,*(undefined8 *)PTR_DAT_0607bc88);
                    /* try { // try from 02b81188 to 02c8118f has its CatchHandler @ 02b81190 */
      lVar8 = *param_2;
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b81174 with catch @ 02b81190
                       catch(type#2 @ 00000000) { ... } // from try @ 02b81188 with catch @ 02b81190
                        */
      uVar16 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
      uVar19 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_Data_LastData___ctor_2a8d51c
                         (uVar16,0);
      if (lVar8 != 0) {
        lVar10 = *(long *)(lVar8 + 0x10);
        lVar12 = *(long *)PTR_DAT_0607bc80;
        *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
        if (lVar10 != 0) {
          uVar2 = *(uint *)(lVar8 + 0x18);
          if (uVar2 < *(uint *)(lVar10 + 0x18)) {
            *(uint *)(lVar8 + 0x18) = uVar2 + 1;
            puVar9 = (undefined8 *)(lVar10 + (long)(int)uVar2 * 8 + 0x20);
            *puVar9 = uVar16;
            thunk_FUN_028d9024(puVar9,uVar16);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar8,uVar16,
                       *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
          }
          iVar7 = *(int *)(param_1 + 0xc0);
          iVar18 = *(int *)(param_1 + 0xc4);
          plVar15 = *(long **)(param_1 + 0x68);
          lVar8 = *param_2;
          iVar1 = *(int *)(param_1 + 0xbc);
          if (iVar18 == iVar7) {
            lVar10 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__get_LiveEvent_2a7fe98
                               (param_1);
            uVar19 = extraout_s0_00;
            if (lVar10 == 0) goto LAB_02b81428;
            if ((bRam000000000646e508 & 1) == 0) {
              uVar19 = FUN_028c25b8(PTR_DAT_06073f18);
              bRam000000000646e508 = 1;
            }
            plVar17 = *(long **)(lVar10 + 0x20);
            if (plVar17 == (long *)0x0) goto LAB_02b81428;
            lVar10 = *plVar17;
            uVar13 = (ulong)*(ushort *)(lVar10 + 0x12e);
            if (uVar13 != 0) {
              piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_06074910) {
                  puVar9 = (undefined8 *)(lVar10 + (long)(*piVar14 + 4) * 0x10 + 0x138);
                  goto LAB_02b812d0;
                }
                uVar13 = uVar13 - 1;
                piVar14 = piVar14 + 4;
              } while (uVar13 != 0);
            }
            puVar9 = (undefined8 *)FUN_028afe54(plVar17,*(long *)PTR_DAT_06074910,4);
LAB_02b812d0:
            iVar7 = (*(code *)*puVar9)(plVar17,puVar9[1]);
            bVar6 = iVar18 == iVar7;
            iVar7 = *(int *)(param_1 + 0xc0);
            iVar18 = *(int *)(param_1 + 0xc4);
            iVar11 = 1;
            if (bVar6) {
              iVar11 = 2;
            }
          }
          else {
            iVar11 = 1;
          }
          if (iVar7 < iVar18) {
            uVar19 = 0;
          }
          else {
            lVar10 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__get_LiveEvent_2a7fe98
                               (param_1);
            uVar19 = extraout_s0_01;
            if (lVar10 == 0) goto LAB_02b81428;
            if ((bRam000000000646e508 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06073f18);
              bRam000000000646e508 = 1;
            }
            puVar3 = PTR_DAT_0606d978;
            plVar17 = *(long **)(lVar10 + 0x20);
            uStack_48 = 0;
            System_Nullable_int____ctor_37d569c
                      (&uStack_48,*(undefined4 *)(param_1 + 0xbc),*(undefined8 *)PTR_DAT_0606d978);
            uStack_50 = 0;
            uVar19 = System_Nullable_int____ctor_37d569c
                               (&uStack_50,*(undefined4 *)(param_1 + 0xc4),*(undefined8 *)puVar3);
            uVar5 = uStack_48;
            uVar16 = uStack_50;
            if (plVar17 == (long *)0x0) goto LAB_02b81428;
            lVar10 = *plVar17;
            uVar13 = (ulong)*(ushort *)(lVar10 + 0x12e);
            if (uVar13 != 0) {
              piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_06074910) {
                  puVar9 = (undefined8 *)(lVar10 + (long)(*piVar14 + 9) * 0x10 + 0x138);
                  goto LAB_02b813d4;
                }
                uVar13 = uVar13 - 1;
                piVar14 = piVar14 + 4;
              } while (uVar13 != 0);
            }
            puVar9 = (undefined8 *)FUN_028afe54(plVar17,*(long *)PTR_DAT_06074910,9);
LAB_02b813d4:
            uVar19 = (*(code *)*puVar9)(plVar17,uVar5,uVar16,puVar9[1]);
          }
          if (plVar15 != (long *)0x0) {
            (**(code **)(*plVar15 + 600))
                      (plVar15,lVar8,iVar11 + iVar1,*(undefined8 *)(*plVar15 + 0x260));
            return;
          }
        }
      }
    }
  }
LAB_02b81428:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(uVar19);
}

